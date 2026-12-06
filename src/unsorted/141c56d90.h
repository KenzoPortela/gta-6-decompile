#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c56d90_2 s_1400016d0_33
#define s_141c57150_1 s_1400016d0_33
#define s_141c573a0_2 s_1400016d0_33
#define s_141c57150_35 s_140005d90_0
#define s_141c56d90_34 s_14002cb00_35
#define s_141c573a0_35 s_14002cb00_35
#define s_141c57150_0 s_141c56d90_0
#define s_141c573a0_0 s_141c56d90_0
#define s_141c56d90_32 s_140004ce0_1
#define s_141c56d90_33 s_140003fc0_36
#define s_141c57150_32 s_140003fc0_36
#define s_141c57150_33 s_140026830_32
#define s_141c57150_34 s_140001550_33
#define s_141c57150_36 s_1400076c0_35
#define s_141c573a0_32 s_140004ce0_1
#define s_141c573a0_33 s_140003fc0_36
#define s_141c57720_1 s_1400044d0_16
#define s_141c57720_32 s_14000bb80_34
#define s_141c57720_33 s_1400dd220_37
#define s_141c57720_34 s_140001830_35
#define s_141c57720_35 s_1400044d0_16

struct s_141c56d90_0 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[4];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[37];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c56d90_0) == 80, "");
#define s_141c573a0_34 class_146699e40

struct s_141c56d90_0;
struct s_1400016d0_33;
struct s_141c56d90_0;
struct s_1400016d0_33;
struct s_141c56d90_0;
struct s_1400016d0_33;
struct s_1400044d0_16;

extern uint64_t g_149fd6750;

void sub_141c56d90(struct s_141c56d90_0 *a1, void *a2, struct s_141c56d90_2 *a3, void *a4);
void sub_141c57150(struct s_141c57150_0 *a1, struct s_141c57150_1 *a2, uint64_t a3);
void sub_141c573a0(struct s_141c573a0_0 *a1, void *a2, struct s_141c573a0_2 *a3);
void sub_141c57720(void *a1, struct s_141c57720_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
