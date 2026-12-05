#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419963a0_1 s_140343780_0
#define s_141996a30_1 s_140343780_0
#define s_1419963a0_2 s_140ebbce0_1
#define s_1419963a0_3 s_14025ea20_1
#define s_1419963a0_32 s_140007b80_0
#define s_1419963a0_33 s_140014c50_0
#define s_1419963a0_34 s_140014c50_0
#define s_1419963a0_35 s_140007b80_0
#define s_1419963a0_36 s_140becc00_33
#define s_141996a30_32 s_14001b020_1
#define s_141996ab0_32 s_140007b80_0
#define s_141996fb0_32 s_140007b80_0
#define s_140343780_0 s_140095400_0

struct s_1419963a0_0 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[144];
    uint64_t f0x178_64;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419963a0_0) == 392, "");

struct s_1419963a0_0;
struct s_140095400_0;
struct s_140ebbce0_1;
struct s_14025ea20_1;
struct s_140095400_0;

void sub_1419963a0(struct s_1419963a0_0 *a1, struct s_1419963a0_1 *a2, struct s_1419963a0_2 *a3, struct s_1419963a0_3 *a4);
void sub_141996a30(void *a1, struct s_141996a30_1 *a2);
void sub_141996ab0(void *a1, void *a2, void *a3);
void sub_141996fb0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
