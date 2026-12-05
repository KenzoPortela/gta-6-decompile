#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a4fab0_1 s_1400016d0_33
#define s_144a4fab0_38 s_1400525e0_35
#define s_144a4fab0_40 s_1400525e0_35
#define s_144a4fab0_41 s_140129050_34
#define s_144a4fa10_32 s_140014650_34
#define s_144a4fab0_32 s_140001550_32
#define s_144a4fab0_33 s_14005bce0_47
#define s_144a4fab0_35 s_1402018a0_1
#define s_144a4fab0_36 s_1402018a0_1
#define s_144a4fab0_37 s_1402018a0_1
#define s_144a4fab0_39 s_140014650_34
#define s_144a4fab0_42 s_1402018a0_1
#define s_144a4fab0_43 s_1402018a0_1
#define s_144a4fab0_44 s_140003a10_33
#define s_144a4fe40_34 s_14000b810_32
#define s_144a4fe40_35 s_14002eb40_36
#define s_144a4fe40_36 s_1402018a0_1

struct s_144a4fa10_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4fa10_0) == 72, "");
struct s_144a4fe40_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4fe40_32) == 8, "");
struct s_144a4fe40_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4fe40_33) == 176, "");
#define s_144a4fab0_34 class_14667eb80
#define s_144a4fab0_0 class_1466cb1e0
#define s_144a4fe40_0 class_1466cb1e0

struct s_144a4fa10_0;
#define s_144a4fab0_0 class_1466cb1e0
struct class_1466cb1e0;
struct s_1400016d0_33;
#define s_144a4fe40_0 class_1466cb1e0
struct class_1466cb1e0;

void *sub_144a4fa10(struct s_144a4fa10_0 *a1);
uint64_t sub_144a4fab0(struct s_144a4fab0_0 *a1, struct s_144a4fab0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint8_t a11);
void sub_144a4fe40(struct s_144a4fe40_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
