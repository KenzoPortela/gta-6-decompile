#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14155f830_0 s_1403e6660_0
#define s_14155f500_33 s_14001b020_1
#define s_14155f500_34 s_1404b6af0_0
#define s_14155f630_0 s_14004cb50_0
#define s_14155f690_33 s_14004cba0_33
#define s_14155f690_34 s_14001b020_1
#define s_14155f6e0_32 s_140001550_32
#define s_14155f6e0_33 s_140003a10_33
#define s_14155f6e0_34 s_140003fc0_33
#define s_14155f6e0_35 s_140003a10_33
#define s_14155f830_32 s_140001550_32
#define s_14155f830_33 s_140003a10_33
#define s_14155f830_34 s_140003fc0_33

struct s_14155f690_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f690_0) == 16, "");
struct s_14155f690_32 {
    uint8_t _pad_0x0[1024];
    uint64_t f0x400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f690_32) == 1032, "");
#define s_14155f630_2 class_14651f8f0
#define s_14155f500_32 class_146628a10

struct class_14651f8f0;
struct s_14004cb50_0;
#define s_14155f630_2 class_14651f8f0
struct class_14651f8f0;
struct s_14155f690_0;
struct s_1403e6660_0;

extern const uint8_t g_14651f8f0[];

uint64_t sub_14155f500(void *a1, uint64_t a2, uint32_t a3, struct class_14651f8f0 *a4);
void sub_14155f630(struct s_14155f630_0 *a1, uint64_t a2, struct s_14155f630_2 *a3);
void sub_14155f690(struct s_14155f690_0 *a1, uint64_t a2);
struct s_14155f830_0 *sub_14155f830(struct s_14155f830_0 *a1);

#ifdef __cplusplus
}
#endif
