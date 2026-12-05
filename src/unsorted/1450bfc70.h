#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450bfc70_34 s_14016cf40_0
#define s_1450bfc70_36 s_14016cf40_0
#define s_1450bfc70_32 s_14494a020_33
#define s_1450bfc70_35 s_14494a020_33

struct s_1450bfc70_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450bfc70_1) == 12, "");
struct s_1450bfc70_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t f0x16_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450bfc70_33) == 23, "");

struct class_146675980;
struct s_1450bfc70_1;


#ifdef __cplusplus
}
#endif
