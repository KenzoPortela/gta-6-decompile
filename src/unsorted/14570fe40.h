#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14570fe40_33 s_140c395f0_35

struct s_14570fe40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[48];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[69];
            uint8_t f0x8d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14570fe40_0) == 142, "");
struct s_14570fe40_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14570fe40_32) == 1096, "");

struct s_14570fe40_0;

int32_t sub_14570fe40(struct s_14570fe40_0 *a1);

#ifdef __cplusplus
}
#endif
