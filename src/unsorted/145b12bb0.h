#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b12f40_1 s_141d4ac70_1
#define s_145b13220_0 s_144582d00_0
#define s_145b12cd0_0 s_144585320_0
#define s_145b12f40_32 s_14024a040_34
#define s_141d4b0d0_0 s_140212c70_34

struct s_145b12c90_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b12c90_0) == 68, "");
struct s_145b13190_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b13190_1) == 24, "");
#define s_145b12d30_1 class_146568df0
#define s_145b12bf0_0 class_14656a460
#define s_145b13290_32 class_14656a520
#define s_145b13290_33 class_14656a520
#define s_145b13290_34 class_14656a520
#define s_145b13290_0 class_14656a550
#define s_145b131c0_0 class_146631320

struct class_146568df0;
struct class_14656a550;
struct class_14658db60;
struct class_14658fcd0;
struct class_146630d80;
struct class_146631320;
struct class_1466315c0;
struct class_146631df0;
struct s_140212c70_34;
#define s_14503e5b0_0 class_146568df0
struct class_146568df0;
#define s_145392e20_0 class_14656b7d0
struct class_14656b7d0;
#define s_145b12bf0_0 class_14656a460
struct class_14656a460;
struct s_145b12c90_0;
struct s_144585320_0;
struct s_141d4ac70_1;
struct s_145b13190_1;
struct s_144582d00_0;
#define s_145b13290_0 class_14656a550
struct class_14656a550;

extern const uint8_t g_146631df0[];
extern uint8_t g_146d32530[];
extern uint8_t g_146d32710[];

int8_t sub_145b12bf0(struct s_145b12bf0_0 *a1, uint64_t a2, void *a3);
int8_t sub_145b12c80(struct s_141d4b0d0_0 *a1);
void sub_145b12c90(struct s_145b12c90_0 *a1);
int8_t sub_145b12cd0(struct s_145b12cd0_0 *a1, void *a2, uint64_t a3);
int32_t sub_145b12da0(struct s_145392e20_0 *a1, struct class_146568df0 *a2, uint32_t a3);
int32_t sub_145b12e60(struct class_146568df0 *a1);
void sub_145b131c0(struct class_146631320 *a1, struct class_1466315c0 *a2, void *a3);
int32_t sub_145b13220(struct s_145b13220_0 *a1, uint64_t a2);
int32_t sub_145b13290(struct s_145b13290_0 *a1);

#ifdef __cplusplus
}
#endif
