#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14127ac00_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127ac00_0) == 10, "");

struct s_14127ac00_0;

int32_t sub_14127ac00(struct s_14127ac00_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
