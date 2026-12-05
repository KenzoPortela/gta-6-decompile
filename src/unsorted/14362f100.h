#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14362f3d0_1 s_1400016d0_33
#define s_14362f150_32 s_1400682f0_33
#define s_14362f150_33 s_1400df830_33
#define s_14362f150_34 s_140096f50_45
#define s_14362f480_32 s_140096f50_45
#define s_14362f4c0_32 s_1400682f0_33

struct s_14362f100_32 {
    uint8_t _pad_0x0[4060];
    uint32_t f0xfdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362f100_32) == 4064, "");
struct s_14362f300_32 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362f300_32) == 400, "");

struct s_1400016d0_33;

extern const uint8_t g_14647b470[];

void sub_14362f100(void *a1, uint32_t a2);
int32_t sub_14362f150(uint32_t a1, uint32_t a2);
uint64_t sub_14362f2a0(uint32_t a1);
int32_t sub_14362f2e0(uint32_t a1);
int8_t sub_14362f300(struct s_14362f3d0_1 *a1);
void sub_14362f3d0(void *a1, struct s_14362f3d0_1 *a2, uint32_t a3);
int32_t sub_14362f460(uint32_t a1);
void sub_14362f480(void *a1, uint32_t a2, uint32_t a3);
uint64_t sub_14362f4c0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
