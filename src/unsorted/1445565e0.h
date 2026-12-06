#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144556640_1 s_1400016d0_33
#define s_1445565e0_32 s_140001830_35
#define s_144556640_0 s_140001440_32
#define s_144556640_33 s_140096f50_193

struct s_144556640_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144556640_32) == 144, "");

struct s_140001440_32;
struct s_1400016d0_33;

uint64_t sub_1445565e0(void *a1);
void sub_144556620(struct s_144556640_0 *a1, struct s_144556640_1 *a2);
void sub_144556640(struct s_144556640_0 *a1, struct s_144556640_1 *a2, uint32_t a3, uint32_t a4);
void sub_1445567d0(struct s_144556640_0 *a1, struct s_144556640_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
