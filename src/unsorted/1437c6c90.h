#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437c6c90_1 s_1400016d0_33
#define s_1437c76b0_1 s_1400016d0_33
#define s_1437c6c90_0 s_1437afb10_0
#define s_1437c76b0_0 s_1437afb10_0
#define s_1437c6c90_32 s_140001550_32
#define s_1437c6c90_33 s_140003a10_33
#define s_1437c6c90_34 s_140003fc0_33
#define s_1437c6c90_35 s_140014650_34
#define s_1437c6c90_36 s_140014650_34
#define s_1437c6c90_37 s_140014650_34
#define s_1437c76b0_33 s_140359540_37
#define s_1437c76b0_34 s_1400065c0_32

struct s_1437c76b0_35 {
    uint8_t _pad_0x0[5128];
    union { uint32_t f0x1408_32; float f0x1408_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437c76b0_35) == 5132, "");
#define s_1437c76b0_32 class_14653e240

struct s_1437afb10_0;
struct s_1400016d0_33;
struct s_1437afb10_0;
struct s_1400016d0_33;

void sub_1437c6c90(struct s_1437c6c90_0 *a1, struct s_1437c6c90_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint8_t a16, uint32_t a17);
void sub_1437c76b0(struct s_1437c76b0_0 *a1, struct s_1437c76b0_1 *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint32_t a12);

#ifdef __cplusplus
}
#endif
