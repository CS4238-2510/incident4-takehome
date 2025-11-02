all:
	sudo sysctl -w kernel.randomize_va_space=0
	gcc  -w -z execstack -no-pie -o takenote takenote.c
	sudo chown root:root takenote
	sudo chmod 4755 takenote
	sudo chown root:root flag
	sudo chmod 600 flag
