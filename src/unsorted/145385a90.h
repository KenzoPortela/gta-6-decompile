#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145385b80_1 s_140846130_35
#define s_145385a90_0 s_140fcfca0_0
#define s_145385a90_32 s_1408661b0_32

struct s_145385b80_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[14632];
    uint64_t f0x3990_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145385b80_0) == 14744, "");

struct s_140fcfca0_0;
struct s_145385b80_0;
struct s_140846130_35;

void sub_145385a90(struct s_145385a90_0 *a1, struct s_145385b80_1 *a2, uint64_t a3, void *a4);
uint64_t sub_145385b80(struct s_145385b80_0 *a1, struct s_145385b80_1 *a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
