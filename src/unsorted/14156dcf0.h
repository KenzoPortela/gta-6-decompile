#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14156dcf0_0 s_140a4e4b0_38

struct s_14156dcf0_32 {
    uint8_t _pad_0x0[10936];
    uint64_t f0x2ab8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156dcf0_32) == 10944, "");

struct s_140a4e4b0_38;

void sub_14156dcf0(struct s_14156dcf0_0 *a1, uint32_t a2, uint8_t a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
