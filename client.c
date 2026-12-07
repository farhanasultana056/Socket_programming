
#include <stdio.h>
#include <string.h>
#include <winsock2.h>

#define PORT 5000

int main()
{
    WSADATA wsa;
    SOCKET client;
    struct sockaddr_in address;

    char msg[256];

    WSAStartup(MAKEWORD(2, 2), &wsa);

    client = socket(AF_INET, SOCK_STREAM, 0);

    address.sin_family = AF_INET;
    address.sin_port = htons(PORT);
    address.sin_addr.s_addr = inet_addr("127.0.0.1");

    connect(client, (struct sockaddr *)&address, sizeof(address));

    printf("Connected to server!\n");

    while (1)
    {
        printf("Client: ");
        fgets(msg, 256, stdin);

        msg[strcspn(msg, "\n")] = '\0';

        send(client, msg, strlen(msg), 0);

        if (strcmp(msg, "Bye") == 0)
            break;

        recv(client, msg, 255, 0);
        msg[255] = '\0';

        printf("Server: %s\n", msg);

        if (strcmp(msg, "Bye") == 0)
            break;
    }

    closesocket(client);

    WSACleanup();

    printf("Chat ended!\n");

    return 0;
}
