#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14542e710_33 s_14003a110_32
#define s_14542e710_34 s_143a909a0_1
#define s_14542e710_35 s_1401a3360_32

struct s_14542e710_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[288];
            uint64_t f0x120_64;
            uint8_t _pad_0x128[128];
            uint64_t f0x1a8_64;
            uint16_t f0x1b0_16;
            uint8_t _pad_0x1b2[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[432];
            uint32_t f0x1b0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542e710_0) == 436, "");
struct s_14542e710_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[42];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542e710_32) == 64, "");

struct s_14542e710_0;

void sub_14542e710(struct s_14542e710_0 *a1);

#ifdef __cplusplus
}
#endif
