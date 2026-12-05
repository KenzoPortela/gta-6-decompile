#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456c2fb0_1 s_140135120_38
#define s_1456c2fb0_2 s_14002cd70_41
#define s_1456c2fd0_0 s_14056f5c0_33

struct s_1456c3020_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c3020_0) == 32, "");

struct s_140135120_38;
struct s_14002cd70_41;
struct s_14056f5c0_33;
struct s_1456c3020_0;

void sub_1456c2fb0(uint64_t a1, struct s_1456c2fb0_1 *a2, struct s_1456c2fb0_2 *a3, uint32_t a4);
void sub_1456c2fd0(struct s_1456c2fd0_0 *a1, uint32_t a2);
void sub_1456c3020(struct s_1456c3020_0 *a1, float a2, uint32_t a3);
void sub_1456c3100(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
