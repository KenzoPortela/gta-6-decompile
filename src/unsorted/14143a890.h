#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14143a890_40 s_1400016d0_33
#define s_14143a890_33 s_140003730_35
#define s_14143a890_34 s_140101320_33
#define s_14143a890_36 s_140535b00_36
#define s_14143a890_37 s_140001440_34
#define s_14143a890_38 s_1405000f0_32
#define s_14143a890_39 s_140007210_32
#define s_14143a890_41 s_140001440_34
#define s_14143a890_42 s_140001440_32

struct s_14143a890_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143a890_32) == 37, "");
struct s_14143a890_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143a890_35) == 1096, "");

int32_t sub_14143a890(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
