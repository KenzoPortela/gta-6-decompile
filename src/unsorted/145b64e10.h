#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b65140_0 s_1423d1ed0_0
#define s_145b65240_0 s_1423d1ed0_0
#define s_145b65710_0 s_1423d1ed0_0
#define s_145b650f0_0 s_145a4d9c0_0
#define s_145b65190_0 s_145a4d9c0_0
#define s_145b64e10_33 s_140886720_33
#define s_145b65190_1 s_140058f30_0
#define s_145b65240_1 s_140003fc0_0
#define s_145b65240_32 s_140001550_32
#define s_145b65240_33 s_140003fc0_33
#define s_145b65240_34 s_140003a10_33
#define s_145b65370_32 s_140001550_32
#define s_145b65370_33 s_140003a10_33
#define s_145b65370_34 s_140003fc0_33
#define s_145b65370_35 s_140003a10_33
#define s_145b65370_36 s_140003a10_33
#define s_145b65370_37 s_140003a10_33
#define s_145b65370_38 s_140003a10_33
#define s_145b65370_39 s_140003a10_33
#define s_145b65370_40 s_140003a10_33
#define s_145b65370_41 s_140003a10_33
#define s_145b65370_42 s_140003a10_33
#define s_145b65710_1 s_1400095e0_32
#define s_145b65710_32 s_140001550_32
#define s_145b65710_33 s_140003fc0_33
#define s_145b65710_34 s_140003a10_33
#define s_145a4d9c0_0 s_140058f30_0
#define s_1423d1ed0_0 s_140003fc0_0

struct s_145b64e10_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint64_t f0x8c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b64e10_0) == 148, "");
struct s_145b64e10_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2822];
    uint32_t f0xb20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b64e10_32) == 2852, "");
struct s_145b65370_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b65370_1) == 148, "");

struct class_1463b8128;
struct s_140058f30_0;
struct s_140003fc0_0;
struct s_140058f30_0;
struct s_140058f30_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_145b65370_1;
struct s_140003fc0_0;
struct s_1400095e0_32;

struct s_145b650f0_0 *sub_145b650f0(struct s_145b650f0_0 *a1, struct s_145b65190_1 *a2);
struct s_145b65140_0 *sub_145b65140(struct s_145b65140_0 *a1, struct s_145b65240_1 *a2);
int32_t sub_145b65190(struct s_145b65190_0 *a1, struct s_145b65190_1 *a2);
int32_t sub_145b65240(struct s_145b65240_0 *a1, struct s_145b65240_1 *a2);
struct s_145b65710_0 *sub_145b65710(struct s_145b65710_0 *a1, struct s_145b65710_1 *a2);

#ifdef __cplusplus
}
#endif
