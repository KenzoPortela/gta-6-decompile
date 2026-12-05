#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bb5440_0 s_141bb5370_0

struct s_141bb5440_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint8_t f0x5_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb5440_32) == 8, "");

struct s_141bb5370_0;

int32_t sub_141bb5440(struct s_141bb5440_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
