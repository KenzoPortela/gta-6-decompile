#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a095b0_1 s_1400016d0_33
#define s_141a095b0_42 s_14003d210_0
#define s_141a095b0_33 s_140102410_32
#define s_141a093d0_0 s_140739650_0
#define s_141a095b0_0 s_140739650_0
#define s_141a093d0_32 s_140001440_32
#define s_141a093d0_34 s_140fdddc0_33
#define s_141a093d0_35 s_140001440_32
#define s_141a095b0_32 s_140001550_32
#define s_141a095b0_35 s_14191feb0_41
#define s_141a095b0_39 s_140003a10_33
#define s_141a095b0_40 s_140003fc0_33
#define s_141a095b0_41 s_140014c20_0
#define s_141a095b0_43 s_14003d350_38
#define s_141a095b0_44 s_1400019e0_34
#define s_141a095b0_45 s_14003d350_38
#define s_141a095b0_46 s_1400019e0_34

struct s_141a093d0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a093d0_33) == 1096, "");
struct s_141a095b0_34 {
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint16_t f0x270_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a095b0_34) == 626, "");
struct s_141a095b0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[708];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a095b0_36) == 720, "");
struct s_141a095b0_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[708];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a095b0_37) == 720, "");
struct s_141a095b0_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[264];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[20];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[392];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a095b0_38) == 720, "");

struct s_140739650_0;
struct s_140739650_0;
struct s_1400016d0_33;

extern uint8_t g_1499a815b;

void sub_141a093d0(struct s_141a093d0_0 *a1);
int32_t sub_141a095b0(struct s_141a095b0_0 *a1, struct s_141a095b0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
