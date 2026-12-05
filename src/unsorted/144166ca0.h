#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144166ca0_33 s_140014c20_0
#define s_144166cd0_32 s_140052c00_37

struct s_144166ca0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144166ca0_32) == 24, "");
struct s_144166d00_0 {
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[12];
    uint32_t f0x244_32;
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144166d00_0) == 592, "");
struct s_144166d00_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144166d00_32) == 60, "");

struct s_144166d00_0;

int32_t sub_144166ca0(int32_t a1, void *a2, uint32_t a3);
int8_t sub_144166cd0(int32_t a1, void *a2, float a3);
void sub_144166d00(struct s_144166d00_0 *a1, uint32_t a2, float a3);
void sub_144166d80(int32_t a1, void *a2, uint64_t a3, uint8_t a4);
void sub_144166d90(int32_t a1, void *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
