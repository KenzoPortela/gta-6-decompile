#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eddab0_3 s_14003d350_38

struct s_145eddab0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eddab0_32) == 24, "");
struct s_145eddab0_33 {
    uint8_t _pad_0x0[620];
    union { uint32_t f0x26c_32; float f0x26c_f32; };
    union { uint32_t f0x270_32; float f0x270_f32; };
    union { uint32_t f0x274_32; float f0x274_f32; };
    union { uint32_t f0x278_32; float f0x278_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eddab0_33) == 636, "");

struct s_14003d350_38;

uint64_t sub_145eddab0(void *a1, void *a2, uint8_t a3, struct s_145eddab0_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
