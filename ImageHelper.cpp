#include <iostream>
#include <string>

using namespace std;

class Image {
private:
    string path;

public:
    explicit Image(const string& imagePath) {
        path = imagePath;
    }

    string GetPath() const {
        return path;
    }
};

class Account {
private:
    string login;

public:
    explicit Account(const string& accountLogin) {
        login = accountLogin;
    }

    string GetLogin() const {
        return login;
    }
};

class ImageStorage {
public:
    static void Save(const Image& image) {
        cout << "Saving image: " << image.GetPath() << '\n';
    }

    static int DeleteDuplicates() {
        cout << "Deleting duplicate images" << '\n';
        return 0;
    }
};

class ImageResizer {
public:
    static Image Resize(const Image& image, int height, int width) {
        cout << "Resizing image: " << image.GetPath() << " to " << width << "x" << height << '\n';
        return image;
    }
};

class ImageColorInverter {
public:
    static Image InvertColors(const Image& image) {
        cout << "Inverting colors: " << image.GetPath() << '\n';

        return image;
    }
};

class AccountPictureService {
public:
    static Image SetImageAsAccountPicture(
        const Image& image, const Account& account) {

        cout << "Setting image: " << image.GetPath()
             << " for account: " << account.GetLogin() << '\n';

        return image;
    }
};

class ImageDownloader {
public:
    static unsigned char* Download(const string& imageUrl) {
        cout << "Downloading image: " << imageUrl << '\n';

        return nullptr;
    }
};

int main() {
    Image image("photo.png");
    Account account("student");

    ImageStorage::Save(image);

    int removed = ImageStorage::DeleteDuplicates();
    cout << "Deleted images: " << removed << '\n';

    ImageResizer::Resize(image, 400, 600);
    ImageColorInverter::InvertColors(image);

    AccountPictureService::SetImageAsAccountPicture(image, account);

    ImageDownloader::Download("https://example.com/photo.png");
}