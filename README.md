# TCP Client-Server Chat Application in C (Winsock)

## 1. About the Project

This project is a simple chat application made with C programming and TCP socket communication. It allows two users to exchange messages through a server and a client.

The application runs on Windows using Winsock.

## 2. Project Files

- `server.c` – Creates the server and waits for a client.
- `client.c` – Connects to the server and sends messages.
- `README.md` – Contains project information and instructions.

## 3. What Can It Do?

- Connect a client to a server.
- Send and receive text messages.
- Communicate using TCP.
- End the conversation by typing `Bye`.

## 4. What Is Needed?

- Windows operating system
- C compiler (GCC)
- VS Code or another code editor
- Winsock library

## 5. Build the Programs

Open the terminal in the project folder and compile both files.

**Compile Server:**

```bash
gcc server.c -o server.exe -lws2_32
```

**Compile Client:**

```bash
gcc client.c -o client.exe -lws2_32
```

## 6. Start a Conversation

**First:** Open one terminal and run the server.

```powershell
.\server.exe
```

**Next:** Open another terminal and run the client.

```powershell
.\client.exe
```

When the connection is successful, both programs are ready to exchange messages.

## 7. Sample Conversation

### Client Terminal

```text
Connected to server!
Client: Hello
Server: Hi!
Client: How are you?
Server: I'm good, how about you?
Client: That's nice! How's your day going?
```

### Server Terminal

```text
Server is waiting for client...
Client connected!
Client: Hello
Server: Hi!
Client: How are you?
Server: I'm good, how about you?
Client: That's nice! How's your day going?
Server:
```

## 8. How the Connection Works

1. The server starts Winsock and creates a socket.
2. The server waits for a client connection.
3. The client connects to the server.
4. Both sides exchange messages using `send()` and `recv()`.
5. The connection closes when the chat ends.

## 9. Project Information

| Item | Details |
|---|---|
| Language | C |
| Communication | TCP |
| Library | Winsock |
| Port | 5000 |
| Platform | Windows |
| Project Type | Client-Server Chat |

## 10. Current Limitations

- Supports one client at a time.
- Messages are exchanged turn by turn.
- Works with a console interface.
- Designed for Windows.

## 11. Possible Improvements

In the future, this project can be improved by adding multiple clients, usernames, chat history, and a graphical interface.
