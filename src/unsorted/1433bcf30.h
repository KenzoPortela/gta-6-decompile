#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433bcf30_35 s_14002cd70_0
#define s_1433bcf30_32 s_140001440_34
#define s_1433bcf30_34 s_140001440_34

struct s_1433bcf30_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433bcf30_0) == 13, "");
#define s_1433bcf30_33 class_1466cb1e0

struct s_1433bcf30_0;

void sub_1433bcf30(struct s_1433bcf30_0 *a1);

#ifdef __cplusplus
}
#endif
