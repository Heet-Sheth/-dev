savedcmd_/home/ubuntu/second/hello.mod := printf '%s\n'   hello.o | awk '!x[$$0]++ { print("/home/ubuntu/second/"$$0) }' > /home/ubuntu/second/hello.mod
