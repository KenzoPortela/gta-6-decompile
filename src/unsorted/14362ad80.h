#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14362ad80_0 s_1400016d0_33
#define s_14362ad80_32 s_140001440_32
#define s_14362ae20_1 s_1400b3550_56

struct s_14362ae20_0 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362ae20_0) == 16, "");

struct s_1400016d0_33;
struct s_14362ae20_0;
struct s_1400b3550_56;

void sub_14362ad80(struct s_14362ad80_0 *a1, struct s_14362ae20_0 *a2);
void sub_14362ae20(struct s_14362ae20_0 *a1, struct s_14362ae20_1 *a2);

#ifdef __cplusplus
}
#endif
