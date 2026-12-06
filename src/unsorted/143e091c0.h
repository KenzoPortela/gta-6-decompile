#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e09340_32 s_140001550_32
#define s_143e09340_33 s_140003a10_33
#define s_143e09340_34 s_14011b010_33
#define s_143e09340_35 s_140003a10_33
#define s_143e09340_36 s_140003a10_33
#define s_143e09340_37 s_140003a10_33
#define s_143e09750_0 s_14024a040_38

struct s_143e09470_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e09470_32) == 24, "");
struct s_143e09ab0_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[33];
    uint8_t f0x111_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e09ab0_0) == 274, "");
struct s_143e09ab0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint16_t f0x20_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[9];
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t _pad2_0xc[1];
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t f0xf_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e09ab0_1) == 34, "");
#define s_143e09470_0 class_14654fd08
#define s_143e09610_0 class_14654fd08

struct class_14654fd08;
#define s_143e09610_0 class_14654fd08
struct class_14654fd08;
struct s_14024a040_38;
struct s_143e09ab0_0;
struct s_143e09ab0_1;

extern uint64_t g_1498c19a0;

void sub_143e09340(void *a1);
void sub_143e09470(struct class_14654fd08 *a1);
uint64_t sub_143e095d0(uint64_t a1);
uint64_t sub_143e09609(void);
void sub_143e09610(struct s_143e09610_0 *a1);
void sub_143e09750(struct s_143e09750_0 *a1, uint64_t a2);
void sub_143e09ab0(struct s_143e09ab0_0 *a1, struct s_143e09ab0_1 *a2);
void *sub_143e09b90(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
