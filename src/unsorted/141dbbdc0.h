#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dbbdc0_1 s_14031ef90_34
#define s_141dbbdc0_0 s_140831490_32
#define s_141dbbdc0_33 s_140ad11c0_0
#define s_141dbbdc0_34 s_140150c90_32

struct s_141dbbdc0_32 {
    uint8_t _pad_0x0[1052];
    union { uint32_t f0x41c_32; float f0x41c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbbdc0_32) == 1056, "");

struct s_140831490_32;
struct s_14031ef90_34;

void sub_141dbbdc0(struct s_141dbbdc0_0 *a1, struct s_141dbbdc0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
