#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a1a290_32 s_140001550_32
#define s_141a1a290_35 s_140003fc0_33
#define s_141a1a290_37 s_140003a10_33
#define s_141a1a290_38 s_140003a10_33
#define s_141a1a640_0 s_14116bd70_32
#define s_141a1a640_1 s_140005030_32
#define s_141a1a640_3 s_140005030_32
#define s_141a1a720_1 s_140070be0_0
#define s_141a1a770_0 s_1400fb5b0_0

struct s_141a1a290_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1a290_33) == 56, "");
struct s_141a1a290_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1a290_34) == 56, "");
struct s_141a1a290_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1a290_36) == 48, "");
struct s_141a1a770_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1a770_32) == 56, "");
struct s_141a1a770_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1a770_33) == 56, "");
struct s_141a1a770_34 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1a770_34) == 56, "");

struct s_14116bd70_32;
struct s_140005030_32;
struct s_140005030_32;
struct s_140070be0_0;
struct s_1400fb5b0_0;

extern uint8_t g_1492e1d78[];
extern uint32_t g_1492e1d80;
extern uint32_t g_1492e1d88;
extern uint64_t g_1492e1d90;
extern uint32_t g_1492e1d98;
extern uint32_t g_1492e1da0;
extern uint64_t g_1492e2808;
extern uint16_t g_1492e2810;
extern uint64_t g_1492e2820;
extern uint16_t g_1492e2828;

void sub_141a1a290(void);
void sub_141a1a640(struct s_141a1a640_0 *a1, struct s_141a1a640_1 *a2, void *a3, struct s_141a1a640_3 *a4, uint64_t a5);
void sub_141a1a720(void *a1, struct s_141a1a720_1 *a2);
void *sub_141a1a770(struct s_141a1a770_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
