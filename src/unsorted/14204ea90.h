#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204ea90_1 s_14003e7a0_35
#define s_14204ea90_37 s_14005bce0_37
#define s_14204ea90_40 s_14005bce0_37
#define s_14204ea90_0 s_1414b5e80_0
#define s_14204ea90_32 s_140001550_32
#define s_14204ea90_33 s_140003a10_33
#define s_14204ea90_36 s_1404ef290_32
#define s_14204ea90_39 s_1404ef290_32
#define s_1414b5e80_0 s_1401cd360_34

struct s_14204ea90_34 {
    uint8_t _pad_0x0[4760];
    uint64_t f0x1298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204ea90_34) == 4768, "");
struct s_14204ea90_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204ea90_35) == 16, "");
struct s_14204ea90_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204ea90_38) == 16, "");

struct s_1401cd360_34;
struct s_14003e7a0_35;

extern const uint8_t g_146501280[];

int32_t sub_14204ea90(struct s_14204ea90_0 *a1, struct s_14204ea90_1 *a2, uint64_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
