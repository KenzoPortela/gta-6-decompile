#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df7920_0 s_1419af300_33
#define s_143df7ae0_0 s_143df75f0_0
#define s_143df75f0_32 s_140014c20_0
#define s_143df7ae0_16 s_143df75f0_32
#define s_143df7620_32 s_140045f20_0
#define s_143df76b0_0 s_140007210_32
#define s_143df76b0_16 s_1410439b0_16
#define s_143df7760_0 s_140095400_0
#define s_143df7920_32 s_140001550_32
#define s_143df7920_33 s_140066080_33
#define s_143df7a50_33 s_143df7890_33
#define s_143df7b30_32 s_140705c60_3
#define s_143de0440_0 s_1406b19e0_16
#define s_1419af300_33 s_14020a340_34

struct s_143df75f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df75f0_0) == 16, "");
struct s_143df7620_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7620_0) == 16, "");
struct s_143df77f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df77f0_32) == 24, "");
struct s_143df7890_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7890_0) == 16, "");
struct s_143df7890_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7890_32) == 16, "");
struct s_143df7890_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7890_33) == 24, "");
struct s_143df7a50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7a50_0) == 16, "");
struct s_143df7a50_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df7a50_32) == 16, "");

struct s_1406b19e0_16;
struct s_143df75f0_0;
struct s_143df7620_0;
struct s_140007210_32;
struct s_1410439b0_16;
struct s_140095400_0;
struct s_143df7890_0;
struct s_14020a340_34;
struct s_143df7a50_0;
struct s_143df75f0_0;
struct s_140014c20_0;

int32_t sub_143df75f0(struct s_143df75f0_0 *a1, uint64_t a2);
int32_t sub_143df7620(struct s_143df7620_0 *a1);
struct s_143df76b0_16 *sub_143df76b0(struct s_143df76b0_0 *a1);
struct s_143df76b0_16 *sub_143df7760(struct s_143df7760_0 *a1);
uint64_t sub_143df77e0(struct s_143de0440_0 *a1);
uint64_t sub_143df77f0(void *a1);
int8_t sub_143df7870(struct s_143df7920_0 *a1, void *a2);
int8_t sub_143df7890(struct s_143df7890_0 *a1);
int32_t sub_143df7920(struct s_143df7920_0 *a1, void *a2);
int32_t sub_143df7a50(struct s_143df7a50_0 *a1);
struct s_143df7ae0_16 *sub_143df7ae0(struct s_143df7ae0_0 *a1, int32_t a2, uint64_t a3);
struct s_143df7ae0_16 *sub_143df7b30(void *a1);

#ifdef __cplusplus
}
#endif
