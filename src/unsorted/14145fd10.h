#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141460090_0 s_140f0b7b0_0
#define s_14145fd10_33 s_14001b020_1
#define s_14145fe80_0 s_14004cb50_0
#define s_14145fee0_33 s_14004cba0_33
#define s_14145fee0_34 s_14001b020_1
#define s_14145ff30_32 s_140052c00_37
#define s_14145ff80_32 s_140001550_32
#define s_14145ff80_33 s_140003a10_33
#define s_14145ff80_34 s_140003fc0_33
#define s_141460090_32 s_140001550_32
#define s_141460090_33 s_140003a10_33
#define s_141460090_34 s_140003fc0_33

struct s_14145fee0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fee0_0) == 16, "");
struct s_14145fee0_32 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fee0_32) == 248, "");
#define s_14145fe80_2 class_1465a3ba0
#define s_14145ff30_0 class_1465a3ba0
#define s_14145fd10_32 class_146628a10

struct class_1465a3ba0;
struct s_14004cb50_0;
#define s_14145fe80_2 class_1465a3ba0
struct class_1465a3ba0;
struct s_14145fee0_0;
struct s_140f0b7b0_0;

extern const uint8_t g_1465a3ba0[];
extern const uint8_t g_1465a4580[];
extern const uint8_t g_1465a45c0[];
extern uint32_t g_1499a9f00;

uint64_t sub_14145fd10(void *a1, uint64_t a2, uint32_t a3, struct class_1465a3ba0 *a4);
void sub_14145fe80(struct s_14145fe80_0 *a1, uint64_t a2, struct s_14145fe80_2 *a3);
void sub_14145fee0(struct s_14145fee0_0 *a1, uint64_t a2);
struct s_141460090_0 *sub_141460090(struct s_141460090_0 *a1);

#ifdef __cplusplus
}
#endif
