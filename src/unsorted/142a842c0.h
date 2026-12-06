#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a84720_0 s_142a842c0_0
#define s_142a84850_0 s_142a842c0_0
#define s_142a84870_0 s_142a842c0_0
#define s_142a84870_32 s_140214c90_1

struct s_142a842c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a842c0_0) == 28, "");

struct s_142a842c0_0;
struct s_142a842c0_0;
struct s_142a842c0_0;
struct s_142a842c0_0;

uint64_t sub_142a842c0(struct s_142a842c0_0 *a1, float a2, float a3, uint32_t a4);
uint64_t sub_142a84720(struct s_142a84720_0 *a1);
void sub_142a84850(struct s_142a84850_0 *a1, void *a2, uint32_t a3);
void sub_142a84870(struct s_142a84870_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
