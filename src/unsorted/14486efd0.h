#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14486f040_0 s_14005acb0_0
#define s_14486f2a0_0 s_14005acb0_0
#define s_14486f040_32 s_14005acb0_32
#define s_14486f2a0_16 s_14005acb0_32
#define s_14486f0d0_16 s_140ce93b0_36
#define s_14486f0d0_32 s_140ce93b0_36
#define s_14486f2a0_32 s_140040580_32

struct s_14486f0d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14486f0d0_0) == 44, "");

struct s_14005acb0_0;
struct s_14486f0d0_0;
struct s_14005acb0_0;

void sub_14486efd0(uint32_t a1, struct s_14486f040_0 *a2, void *a3);
void sub_14486f040(struct s_14486f040_0 *a1, void *a2);
void sub_14486f0d0(struct s_14486f0d0_0 *a1, void *a2);
void sub_14486f110(float a1, float a2, void *a3);
void sub_14486f2a0(struct s_14486f2a0_0 *a1, void *a2);
void sub_14486f470(void *a1, float a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
