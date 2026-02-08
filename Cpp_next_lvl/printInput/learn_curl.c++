#include <curl/curl.h>
int main(){
    CURL* curl = curl_easy_init();
    if(curl){
        curl_easy_setopt(curl, CURLOPT_URL,"curl https://api.github.com/users/Nithwin/events");
        curl_easy_setopt(curl, CURLOPT_USERAGENT,"simple-cpp-client");
        curl_easy_setopt(curl, CURLOPT_WRITEDATA, stdout);
        curl_easy_perform(curl);
        curl_easy_cleanup(curl);
        return 0;
    }
}