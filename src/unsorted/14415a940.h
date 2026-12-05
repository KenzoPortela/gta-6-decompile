#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14415aaa0_32 s_14002aae0_0
#define s_14415a940_0 s_14415a860_0
#define s_14415a940_3 s_140050480_35
#define s_14415aaa0_0 s_14007a7f0_2
#define s_14415b580_1 s_14415aaa0_0
#define s_14415aaa0_2 s_140becc00_33
#define s_14415aaa0_33 s_14012fcd0_2
#define s_14415af80_0 s_14003aff0_32
#define s_14415b000_0 s_140003340_34
#define s_14415b000_33 s_140e726c0_33
#define s_14415b000_34 s_140096f50_198
#define s_14415b480_2 s_14415b000_34
#define s_14415b480_0 s_140096f50_198
#define s_14415b480_1 s_140060340_1
#define s_14415b630_2 s_1400095e0_32
#define s_14415b7d0_1 s_140001550_33
#define s_14415b7d0_2 s_1400095e0_32
#define s_14415b7d0_32 s_140003ab0_36
#define s_14415b7d0_33 s_140001550_33
#define s_14415b7d0_34 s_140003ab0_36
#define s_14415b7d0_35 s_140001550_33
#define s_14415b7d0_36 s_140003ab0_36
#define s_14415b7d0_37 s_140001550_33

struct s_14415b000_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14415b000_32) == 40, "");

struct s_14415a860_0;
struct s_140050480_35;
struct s_14007a7f0_2;
struct s_140becc00_33;
struct s_14003aff0_32;
struct s_140003340_34;
struct s_140096f50_198;
struct s_140060340_1;
struct s_140096f50_198;
struct s_14007a7f0_2;
struct s_1400095e0_32;
struct s_140001550_33;
struct s_1400095e0_32;

void sub_14415a940(struct s_14415a940_0 *a1, uint128_t a2, struct s_14415aaa0_2 *a3, struct s_14415a940_3 *a4);
uint128_t sub_14415aaa0(struct s_14415aaa0_0 *a1, float a2, struct s_14415aaa0_2 *a3);
int32_t sub_14415af80(struct s_14415af80_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6);
int32_t sub_14415b000(struct s_14415b000_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6);
void sub_14415b480(struct s_14415b480_0 *a1, struct s_14415b480_1 *a2, struct s_14415b480_2 *a3);
void sub_14415b580(void *a1, struct s_14415b580_1 *a2);
void sub_14415b630(uint32_t a1, void *a2, struct s_14415b630_2 *a3, struct s_14415b630_2 *a4);
void sub_14415b7d0(uint64_t a1, struct s_14415b7d0_1 *a2, struct s_14415b7d0_2 *a3);

#ifdef __cplusplus
}
#endif
