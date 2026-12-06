#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423ce700_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[131];
            uint32_t f0x83_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423ce700_16) == 135, "");

struct s_1423ce700_16;

struct s_1423ce700_16 *sub_1423ce700(void);

#ifdef __cplusplus
}
#endif
