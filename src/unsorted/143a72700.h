#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a736f0_32 s_1402a1900_1
#define s_143a729a0_34 s_1400065c0_32
#define s_143a729a0_35 s_140150ff0_33
#define s_143a729a0_37 s_1400065c0_32
#define s_143a729a0_39 s_140001830_35
#define s_143a729a0_41 s_1400065c0_32
#define s_143a734a0_0 s_140004220_32
#define s_143a73560_33 s_143a728d0_33

struct s_143a728d0_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a728d0_32) == 168, "");
struct s_143a728d0_33 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a728d0_33) == 40, "");
struct s_143a729a0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[8];
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[13];
            uint8_t f0x19_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a729a0_32) == 40, "");
struct s_143a729a0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[108];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a729a0_33) == 136, "");
struct s_143a729a0_36 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[96];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a729a0_36) == 232, "");
struct s_143a729a0_38 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a729a0_38) == 144, "");
struct s_143a729a0_40 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a729a0_40) == 144, "");
struct s_143a73560_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a73560_32) == 168, "");

struct s_140004220_32;

extern uint32_t g_146bf475c;
extern uint32_t g_1491c1be0;
extern uint32_t g_1491c1bf0;
extern uint32_t g_1491c1bf4;
extern uint8_t g_1491c1bf8[];
extern uint8_t g_1491c1c38[];
extern uint64_t g_1491c1cc0;
extern uint32_t g_1491c1cc8;
extern uint32_t g_1491c1cfc;
extern uint8_t g_1491c1d10[];
extern uint16_t g_1491c1d12;
extern uint16_t g_1491c1d14;
extern uint16_t g_1491c1d16;
extern uint32_t g_1491c1d18;
extern uint8_t g_1491c1d50[];
extern uint8_t g_1491c4d50[];
extern uint16_t g_1491c5050;
extern uint8_t g_1491c5060;
extern uint8_t g_1491c5061;
extern uint8_t g_1491c5062;
extern uint32_t g_1491c6070;
extern uint64_t g_1491c6080;
extern uint32_t g_1491c6394;
extern uint8_t g_1491c7ca0;
extern uint32_t g_1491c7cb4;
extern uint32_t g_1491c7cb8;
extern uint32_t g_1491c7cbc;
extern uint32_t g_1491c7cc0;
extern uint32_t g_1491c7cc4;
extern v128_t g_1491c7d50;
extern uint8_t g_1491c7d60[];
extern uint8_t g_1491c7d64[];
extern uint32_t g_1491c7d68;
extern uint8_t g_1491c7d6c[];
extern uint8_t g_1491c7d70[];
extern uint16_t g_1491c7d72;
extern uint16_t g_1491c7d74;
extern uint16_t g_1491c7d76;
extern uint16_t g_1491c7d78;
extern uint16_t g_1491c7d7a;
extern uint8_t g_1491c7d80[];
extern uint8_t g_1491c80a0[];
extern uint8_t g_1491c80c0[];
extern uint32_t g_1491ca0c0;
extern uint8_t g_1491ca0c4;

int8_t sub_143a72700(void *a1);
void sub_143a727a0(void *a1);
void sub_143a72840(void *a1);
uint64_t sub_143a728d0(void *a1);
uint64_t sub_143a729a0(void);
int8_t sub_143a73410(void *a1);
uint64_t sub_143a734a0(struct s_143a734a0_0 *a1);
uint64_t sub_143a73560(void *a1);
void sub_143a736f0(void);

#ifdef __cplusplus
}
#endif
