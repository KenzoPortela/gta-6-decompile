#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c11060_33 s_140a1ff30_0
#define s_141c11060_35 s_140355ca0_46
#define s_141c11060_37 s_140355ca0_46
#define s_141c11060_38 s_140355ca0_46
#define s_141c11060_39 s_140355ca0_46

struct s_141c11060_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c11060_32) == 24, "");
struct s_141c11060_34 {
    uint8_t _pad_0x0[7];
    uint16_t f0x7_16;
    uint64_t f0x9_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c11060_34) == 17, "");
struct s_141c11060_36 {
    uint8_t _pad_0x0[276];
    uint64_t f0x114_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c11060_36) == 284, "");
#define s_141c11450_0 class_1465fb480

struct class_14662c150;
#define s_141c11450_0 class_1465fb480
struct class_1465fb480;

int32_t sub_141c11450(struct s_141c11450_0 *a1, void *a2, void *a3, uint64_t a4);
void sub_141c11590(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
