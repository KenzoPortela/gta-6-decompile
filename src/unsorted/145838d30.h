#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145838d30_0 s_140a584c0_0
#define s_145838d30_33 s_140e54490_1
#define s_145838d30_34 s_140e54490_1
#define s_1458391b0_1 s_1400947e0_0
#define s_1458391b0_3 s_1400947e0_0

struct s_145838d30_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[212];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145838d30_32) == 333, "");

struct s_140a584c0_0;
struct s_1400947e0_0;
struct s_1400947e0_0;

void sub_145838d30(struct s_145838d30_0 *a1, void *a2, uint32_t a3, float a4);
void sub_1458391b0(void *a1, struct s_1458391b0_1 *a2, void *a3, struct s_1458391b0_3 *a4, uint32_t a5, uint8_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
