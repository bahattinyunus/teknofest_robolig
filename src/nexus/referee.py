# SYSTEM: NEXUS // MODULE: REFEREE_BRIDGE
# PROTOCOL: UDP MULTICAST

import socket

class RefereeListener:
    def __init__(self, port=10000):
        self.sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        # self.sock.bind(('', port))
        print("[NEXUS] LISTENING FOR FIELD COMMANDS...")

    def parse_command(self, data):
        """
        Decodes Teknofest Referee Box signals.
        START, STOP, RESET, PENALTY, GOAL
        """
        command = data.decode('utf-8')
        print(f"[NEXUS] RECEIVED: {command}")
        return command

if __name__ == "__main__":
    ref = RefereeListener()
    # while True: listen...
