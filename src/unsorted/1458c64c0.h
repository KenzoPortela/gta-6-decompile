#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458c64c0_32 s_14001b020_1
#define s_1458c64c0_33 s_14000b810_32
#define s_1458c6580_0 s_14004cb50_0
#define s_1458c6620_32 s_14004cba0_33
#define s_1458c6620_33 s_14001b020_1
#define s_1458c6670_32 s_140001550_32
#define s_1458c6670_33 s_140003a10_33
#define s_1458c6670_34 s_140003fc0_33

struct s_1458c65d0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c65d0_0) == 16, "");
struct s_1458c6620_1 {
    uint8_t _pad_0x0[1440];
    uint64_t f0x5a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c6620_1) == 1448, "");
#define s_1458c6580_2 class_146543510

struct class_146543510;
struct s_14004cb50_0;
#define s_1458c6580_2 class_146543510
struct class_146543510;
struct s_1458c65d0_0;
struct s_1458c6620_1;

extern const uint8_t g_146543510[];

uint64_t sub_1458c64c0(void *a1, uint64_t a2, uint32_t a3, struct class_146543510 *a4);
uint64_t sub_1458c6580(struct s_1458c6580_0 *a1, uint64_t a2, struct s_1458c6580_2 *a3);
void sub_1458c65d0(struct s_1458c65d0_0 *a1, uint64_t a2);
void sub_1458c6620(int32_t a1, struct s_1458c6620_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
