pkgname=pkcheckfix
pkgver=1.0
pkgrel=1
pkgdesc="Pokemon Red/Blue save checksum fix utility"
arch=('x86_64')
url="https://github.com/AtexBg/pkcheckfix"
license=('GPL-3.0')
makedepends=('gcc')
source=("pkcheckfix.tar.gz::https://github.com/AtexBg/pkcheckfix/archive/refs/tags/release.tar.gz")
sha256sums=('SKIP')

build() {
    cd pkcheckfix/
    gcc pkcheckfix.c -o pkcheckfix
}

package() {
    cd pkcheckfix/
    install -Dm755 pkcheckfix "$pkgdir/usr/bin/pkcheckfix"
}