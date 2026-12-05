#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14489e230_33 s_14002cd70_0
#define s_14489e230_1 s_140831c50_44
#define s_14489e230_0 s_1409b3c80_0
#define s_14489e230_35 s_1400095a0_32
#define s_14489e230_38 s_140066dc0_40

struct s_14489e230_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[64];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[16];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[36];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[8];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[8];
    uint32_t f0xdc_32;
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[44];
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489e230_32) == 284, "");
struct s_14489e230_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489e230_36) == 16, "");
struct s_14489e230_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489e230_37) == 40, "");
#define s_14489e230_34 class_14667ad00

struct s_1409b3c80_0;
struct s_140831c50_44;

void sub_14489e230(struct s_14489e230_0 *a1, struct s_14489e230_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5);
void sub_14489f0a0(struct s_14489e230_0 *a1, struct s_14489e230_1 *a2, void *a3, void *a4);
void sub_14489f0e0(struct s_14489e230_0 *a1, struct s_14489e230_1 *a2);

#ifdef __cplusplus
}
#endif
