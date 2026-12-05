#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14515dac0_0 s_140647fe0_0
#define s_14515da80_1 s_14515da80_0
#define s_14515dac0_1 s_14019fcc0_41
#define s_14515dac0_32 s_140001550_32
#define s_14515dac0_33 s_140003a10_33

struct s_14515da80_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515da80_0) == 29, "");

struct s_14515da80_0;
struct s_14515da80_0;
struct s_140647fe0_0;
struct s_14019fcc0_41;

uint64_t sub_14515da50(struct s_14515dac0_0 *a1, struct s_14515da80_0 *a2);
float sub_14515da80(struct s_14515da80_0 *a1, struct s_14515da80_1 *a2);
int32_t sub_14515dac0(struct s_14515dac0_0 *a1, struct s_14515dac0_1 *a2);

#ifdef __cplusplus
}
#endif
