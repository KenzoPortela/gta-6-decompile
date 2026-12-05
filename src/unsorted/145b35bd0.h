#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b35bf0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b35bf0_0) == 12, "");

struct s_145b35bf0_0;

void sub_145b35bd0(void);
void sub_145b35bf0(struct s_145b35bf0_0 *a1);

#ifdef __cplusplus
}
#endif
