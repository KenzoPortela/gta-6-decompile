#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14389e840_0 s_1400016d0_33
#define s_14389f390_0 s_1400016d0_33
#define s_14389e840_32 s_140001550_32
#define s_14389e840_33 s_140003a10_33
#define s_14389e840_34 s_140038eb0_34
#define s_14389f390_34 s_140003c30_33

struct s_14389f390_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4448];
            uint64_t f0x1160_64;
            uint8_t _pad_0x1168[48];
            uint8_t f0x1198_8;
            uint8_t _pad_0x1199[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4504];
            uint64_t f0x1198_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14389f390_33) == 4512, "");
#define s_14389e840_35 class_14653e240
#define s_14389f390_32 class_14653e240

struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_14389e840(struct s_14389e840_0 *a1);
void sub_14389f390(struct s_14389f390_0 *a1);

#ifdef __cplusplus
}
#endif
