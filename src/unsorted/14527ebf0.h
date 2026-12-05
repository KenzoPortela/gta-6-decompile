#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14527ebf0_32 s_14002cd70_0
#define s_14527ebf0_33 s_14002cd70_0
#define s_14527ebf0_36 s_14002eb40_47
#define s_14527ebf0_37 s_14002eb40_47
#define s_14527ebf0_1 s_140104090_38
#define s_14527ebf0_34 s_140233b20_33
#define s_14527ebf0_35 s_140233b20_33
#define s_14527ebf0_38 s_140104090_38

struct s_14527ebf0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t _pad_0x6[2];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint16_t f0x4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14527ebf0_0) == 26, "");

struct s_14527ebf0_0;
struct s_140104090_38;

struct s_14527ebf0_0 *sub_14527ebf0(struct s_14527ebf0_0 *a1, struct s_14527ebf0_1 *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
