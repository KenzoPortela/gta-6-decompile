#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143209150_0 s_140542890_0
#define s_143209150_32 s_140040120_33
#define s_1405430e0_0 s_140542890_0

struct s_143209150_33 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143209150_33) == 17, "");

struct s_140542890_0;
struct s_140542890_0;

uint64_t sub_143209150(struct s_143209150_0 *a1, void *a2, uint32_t a3, void *a4, uint16_t a5, uint32_t a6);
uint64_t sub_1432092e0(struct s_1405430e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
