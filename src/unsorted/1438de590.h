#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438de590_33 s_1400016d0_33
#define s_1438de590_1 s_140001550_33
#define s_1438de590_16 s_14003d350_38
#define s_1438de590_32 s_140001550_32
#define s_1438de590_34 s_140003a10_33
#define s_1438de590_35 s_140038eb0_34
#define s_1438de590_37 s_140003a10_33
#define s_1438de590_39 s_140003a10_33

struct s_1438de590_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[1610];
            uint64_t f0x860_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438de590_36) == 2152, "");
struct s_1438de590_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[516];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438de590_40) == 534, "");
#define s_1438de590_0 class_146208640
#define s_1438de590_38 class_14653e240

#define s_1438de590_0 class_146208640
struct class_146208640;
struct s_140001550_33;
struct s_14003d350_38;

struct s_1438de590_16 *sub_1438de590(struct s_1438de590_0 *a1, struct s_1438de590_1 *a2);

#ifdef __cplusplus
}
#endif
