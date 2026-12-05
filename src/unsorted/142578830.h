#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142578830_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[1];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142578830_0) == 4, "");

struct s_142578830_0;

void sub_142578830(struct s_142578830_0 *a1, uint32_t a2, void *a3, void *a4, uint16_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
