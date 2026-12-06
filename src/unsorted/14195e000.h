#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14195e010_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[4];
            uint64_t f0x3c_64;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint8_t f0x50_8;
            uint8_t f0x51_8;
            uint8_t _pad_0x52[2];
            uint32_t f0x54_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e010_0) == 88, "");

struct s_14195e010_0;

uint64_t sub_14195e000(uint64_t a1, struct s_14195e010_0 *a2);
uint64_t sub_14195e010(struct s_14195e010_0 *a1);

#ifdef __cplusplus
}
#endif
