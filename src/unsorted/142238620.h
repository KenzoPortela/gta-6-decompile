#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142238620_2 s_1401afbd0_36
#define s_142238620_1 s_1406f9d70_3
#define s_142238770_0 s_1406f9d70_33
#define s_1422387e0_0 s_14003aff0_32
#define s_1422387e0_32 s_1422383b0_32
#define s_1406f9d70_3 s_14007a7f0_2

struct s_142238620_32 {
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[2932];
    uint64_t f0xbd0_64;
    uint8_t _pad_0xbd8[112];
    uint32_t f0xc48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142238620_32) == 3148, "");

struct s_14007a7f0_2;
struct s_1401afbd0_36;
struct s_1406f9d70_33;
struct s_14003aff0_32;

int32_t sub_142238620(void *a1, struct s_142238620_1 *a2, struct s_142238620_2 *a3, uint32_t a4, uint32_t a5);
int8_t sub_142238760(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_142238770(struct s_142238770_0 *a1, uint32_t a2);
int8_t sub_1422387b0(uint32_t a1, uint32_t a2, uint32_t a3);
int32_t sub_1422387c0(uint8_t a1, uint8_t a2);
void sub_1422387e0(struct s_1422387e0_0 *a1, struct s_142238770_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
