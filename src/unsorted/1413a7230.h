#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a7230_33 s_14001b020_1
#define s_1413a73a0_0 s_14004cb50_0
#define s_1413a73f0_33 s_14004cba0_33
#define s_1413a73f0_34 s_14001b020_1
#define s_1413a7440_32 s_140088aa0_34
#define s_1413a7440_33 s_14000b830_32
#define s_1413a75b0_32 s_140001550_32
#define s_1413a75b0_33 s_140003a10_33
#define s_1413a75b0_34 s_140003fc0_33

struct s_1413a73f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a73f0_0) == 16, "");
struct s_1413a73f0_32 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a73f0_32) == 416, "");
#define s_1413a73a0_2 class_146535860
#define s_1413a7230_32 class_146628a10

struct class_146535860;
struct s_14004cb50_0;
#define s_1413a73a0_2 class_146535860
struct class_146535860;
struct s_1413a73f0_0;

extern const uint8_t g_146535860[];
extern const uint8_t g_146535f70[];

uint64_t sub_1413a7230(void *a1, uint64_t a2, uint32_t a3, struct class_146535860 *a4);
void sub_1413a73a0(struct s_1413a73a0_0 *a1, uint64_t a2, struct s_1413a73a0_2 *a3);
void sub_1413a73f0(struct s_1413a73f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
