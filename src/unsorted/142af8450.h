#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142af8450_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142af8450_32) == 137, "");
struct s_142af8480_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142af8480_0) == 20, "");

struct s_142af8480_0;

void sub_142af8450(void *a1);
void sub_142af8480(struct s_142af8480_0 *a1);

#ifdef __cplusplus
}
#endif
