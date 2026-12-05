#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145059ca0_0 s_145059ae0_32

struct s_145059d30_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint16_t f0xa_16;
            uint16_t f0xc_16;
            uint16_t f0xe_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145059d30_0) == 16, "");

struct s_145059ae0_32;
struct s_145059d30_0;

int32_t sub_145059ca0(struct s_145059ca0_0 *a1);
int32_t sub_145059d30(struct s_145059d30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
