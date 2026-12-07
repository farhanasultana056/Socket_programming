
#include <stdio.h>
#include <string.h>
#include <winsock2.h>

#define PORT 5000

int main()
{
    WSADATA wsa;
    SOCKET server, client;
    struct sockaddr_in address;
    int size;

    char msg[256];

    WSAStartup(MAKEWORD(2, 2), &wsa);


    server = socket(AF_INET, SOCK_STREAM, 0);


    address.sin_family = AF_INET;
    address.sin_port = htons(PORT);
    address.sin_addr.s_addr = INADDR_ANY;


    bind(server, (struct sockaddr *)&address, sizeof(address));

    listen(server, 1);

    printf("Server is waiting for client...\n");

    size = sizeof(address);
    client = accept(server, (struct sockaddr *)&address, &size);

    printf("Client connected!\n");

    while (1)
    {

        recv(client, msg, 255, 0);
        msg[255] = '\0';

        printf("Client: %s\n", msg);

        if (strcmp(msg, "Bye") == 0)
            break;

        printf("Server: ");
        fgets(msg, 256, stdin);

        msg[strcspn(msg, "\n")] = '\0';

        send(client, msg, strlen(msg), 0);

        if (strcmp(msg, "Bye") == 0)
            break;
    }

    closesocket(client);
    closesocket(server);

    WSACleanup();

    printf("Chat ended!\n");

    return 0;
}
