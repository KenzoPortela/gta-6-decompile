#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ece710_32 s_140003ab0_36
#define s_140ea4b40_0 s_140613120_0

struct s_145ece710_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[124];
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[129];
            uint8_t f0x81_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ece710_2) == 132, "");

struct s_140613120_0;
struct s_145ece710_2;

void sub_145ece710(struct s_140ea4b40_0 *a1, void *a2, struct s_145ece710_2 *a3);

#ifdef __cplusplus
}
#endif
