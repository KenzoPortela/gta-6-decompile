#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14134e4a0_2 s_1402bc1e0_32
#define s_14134e4a0_39 s_1402bc1e0_32
#define s_14134e4a0_36 s_1402bd670_32
#define s_14134e4a0_42 s_1402bd670_32
#define s_14134e4a0_45 s_1402bd670_32
#define s_14134e4a0_40 s_14041fc70_0
#define s_14134e4a0_37 s_140596330_32
#define s_14134e4a0_33 s_140596330_39
#define s_14134e4a0_0 s_14110bfe0_0
#define s_14134e4a0_3 s_1401a0620_0
#define s_14134e4a0_32 s_140065f80_32
#define s_14134e4a0_35 s_140096f50_53
#define s_14134e4a0_41 s_140003ab0_36
#define s_14134e4a0_43 s_140014c20_0
#define s_14134e4a0_44 s_140003730_35
#define s_145490090_1 s_140d5fa90_0

struct s_14134e4a0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134e4a0_34) == 24, "");
#define s_14134e4a0_38 class_14663e220

struct s_14110bfe0_0;
struct s_1402bc1e0_32;
struct s_1401a0620_0;
struct s_140d5fa90_0;

void sub_14134e430(void *a1, void *a2, void *a3, struct s_145490090_1 *a4);
void sub_14134e4a0(struct s_14134e4a0_0 *a1, void *a2, struct s_14134e4a0_2 *a3, struct s_14134e4a0_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
