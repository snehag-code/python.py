import secrets
print("\033[92m")
while True:
    helo = secrets.token_hex(100000)
    print(helo)