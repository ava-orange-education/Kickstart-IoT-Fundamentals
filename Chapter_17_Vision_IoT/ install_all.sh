#!/bin/bash

echo "Updating system..."
sudo apt update

echo "Installing system dependencies..."
sudo apt install -y python3-pip python3-dev libatlas-base-dev libjpeg-dev libpng-dev

echo "Installing Python libraries..."
pip3 install opencv-python opencv-contrib-python paho-mqtt numpy imutils

echo "Installation complete!"