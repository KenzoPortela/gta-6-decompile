#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14480c7b0_0 s_14002aae0_0
#define s_14480ce40_0 s_14002aae0_0
#define s_14480d6d0_0 s_140a31310_0
#define s_14480c8c0_1 s_140001140_32
#define s_14480ca00_1 s_140001140_32
#define s_14480ca00_2 s_140001140_32
#define s_14480cc50_33 s_14480cc50_32
#define s_14480ced0_0 s_140038110_0
#define s_14480cf60_1 s_140001140_32
#define s_14480cf60_2 s_140004ce0_1
#define s_14480d6d0_32 s_140001550_32
#define s_14480d6d0_33 s_140003a10_33
#define s_14480d6d0_34 s_140003fc0_33
#define s_14480d740_0 s_140040120_33
#define s_14480d740_1 s_140001140_32
#define s_14480d740_2 s_140001140_32
#define s_14480d7d0_0 s_1400947e0_0
#define s_14480d870_0 s_141cc0aa0_0
#define s_140a31310_0 s_1400f9e50_32

struct s_14480cc50_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14480cc50_32) == 24, "");
#define s_14480cc50_1 class_14667f2a0

struct class_14667f2a0;
struct s_14002aae0_0;
struct s_140001140_32;
struct s_140001140_32;
struct s_140001140_32;
struct s_14002aae0_0;
struct s_140038110_0;
struct s_140001140_32;
struct s_140004ce0_1;
struct s_1400f9e50_32;
struct s_140040120_33;
struct s_140001140_32;
struct s_140001140_32;
struct s_1400947e0_0;
struct s_141cc0aa0_0;

extern const uint8_t g_14667f2a0[];
extern uint8_t g_149e4f7b0[];

struct s_14480c7b0_0 *sub_14480c7b0(struct s_14480c7b0_0 *a1, void *a2);
void *sub_14480c810(void *a1, void *a2);
void class_14667f2a0__vf10(uint64_t a1, uint64_t a2, void *a3, void *a4);
uint64_t class_14667f2a0__vf12(void);
int32_t sub_14480ce40(struct s_14480ce40_0 *a1);
int32_t sub_14480ced0(struct s_14480ced0_0 *a1);
int8_t sub_14480cf60(struct class_14667f2a0 *a1, struct s_14480cf60_1 *a2, struct s_14480cf60_2 *a3);
struct s_14480d6d0_0 *sub_14480d6d0(struct s_14480d6d0_0 *a1, uint64_t a2);
void sub_14480d740(struct s_14480d740_0 *a1, struct s_14480d740_1 *a2, struct s_14480d740_2 *a3);
uint128_t sub_14480d7d0(struct s_14480d7d0_0 *a1, uint16_t a2, uint128_t a3);
void sub_14480d870(struct s_14480d870_0 *a1);

#ifdef __cplusplus
}
#endif
