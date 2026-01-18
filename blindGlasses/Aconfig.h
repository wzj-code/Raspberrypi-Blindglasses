#define AUDIO_DEVICE    "sysdefault:CARD=AudioPCI"
#define AUDIO_DIR       "../resources/audio/"


#define SNOWBOY_RESOURCES_DIR   "../resources/snowboy_resources/"


#define SHERPANCNN_RESOURCES_DIR    "../resources/sherpaNcnn_resources/"
#define SHERPANCNN_MODEL_DIR        "../resources/sherpaNcnn_resources/sherpa-ncnn-streaming-zipformer-zh-14M-2023-02-23/"


#define VIDEO_COMMAND "v4l2src device=/dev/video0 ! image/jpeg,width=1280,height=480,framerate=30/1 ! jpegdec ! videoconvert ! appsink"
#define FPS             30


#define SHERPAONNX_RESOURCES_DIR    "../resources/sherpaOnnx_resources/"
#define SHERPAONNX_MODEL_DIR        "../resources/sherpaOnnx_resources/vits-melo-tts-zh_en/"
