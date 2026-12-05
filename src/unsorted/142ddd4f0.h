#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ddd780_0 s_1400016d0_33
#define s_142ddd780_32 s_140001550_32
#define s_142ddd780_33 s_140003a10_33
#define s_142ddd780_34 s_140003fc0_33
#define s_142ddd780_35 s_140003a10_33

struct s_142ddd4f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[248];
    uint32_t f0x100_32;
    union { uint32_t f0x104_32; float f0x104_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ddd4f0_0) == 264, "");

struct s_142ddd4f0_0;
struct s_1400016d0_33;

uint64_t sub_142ddd4f0(struct s_142ddd4f0_0 *a1);
int32_t sub_142ddd780(struct s_142ddd780_0 *a1);

#ifdef __cplusplus
}
#endif
