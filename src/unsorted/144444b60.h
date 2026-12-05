#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144444b60_1 s_14002cd70_0
#define s_144444b60_33 s_1401e3d40_0
#define s_144444b60_32 s_144105530_33
#define s_144444b60_34 s_14033ded0_1

struct s_144444b60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[160];
            uint64_t f0xa0_64;
            uint16_t f0xa8_16;
            uint8_t _pad_0xaa[38];
            uint64_t f0xd0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint32_t f0xa8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144444b60_0) == 216, "");

struct class_1466228f0;
struct s_14002cd70_0;


#ifdef __cplusplus
}
#endif
