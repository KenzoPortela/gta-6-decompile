#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145378ae0_1 s_140004430_0
#define s_145378bf0_0 s_140004430_0
#define s_145378bf0_32 s_140004430_0
#define s_145378ae0_0 s_145207e20_0
#define s_145378ae0_32 s_145207e20_32
#define s_145378bf0_1 s_1400364b0_33
#define s_145378c40_2 s_1403781b0_0
#define s_145378c40_32 s_145378c40_16
#define s_145207e20_0 s_140066da0_32

struct s_145378c40_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145378c40_16) == 24, "");

struct s_140066da0_32;
struct s_140004430_0;
struct s_140004430_0;
struct s_1400364b0_33;
struct s_1403781b0_0;

void *sub_145378ae0(struct s_145378ae0_0 *a1, struct s_145378ae0_1 *a2, void *a3, uint64_t a4);
void sub_145378bf0(struct s_145378bf0_0 *a1, struct s_145378bf0_1 *a2);
void sub_145378c40(void *a1, uint32_t a2, struct s_145378c40_2 *a3);

#ifdef __cplusplus
}
#endif
