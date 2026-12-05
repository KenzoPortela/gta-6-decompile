#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c3d90_34 s_14023dde0_0
#define s_1413c3d90_36 s_14023dde0_0
#define s_1413c3d90_38 s_14023dde0_0
#define s_1413c3ce0_33 s_1413c3ce0_32
#define s_1413c3d90_32 s_140001440_34
#define s_1413c3d90_33 s_14005bce0_43
#define s_1413c3d90_35 s_14005bce0_43
#define s_1413c3d90_37 s_14005bce0_43

struct s_1413c3ce0_32 {
    uint8_t _pad_0x0[3000];
    uint64_t f0xbb8_64;
    uint8_t _pad_0xbc0[1];
    uint8_t f0xbc1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3ce0_32) == 3010, "");
struct s_1413c3d90_0 {
    uint8_t _pad_0x0[2456];
    uint32_t f0x998_32;
    uint32_t f0x99c_32;
    uint64_t f0x9a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3d90_0) == 2472, "");

struct s_1413c3d90_0;

int8_t sub_1413c3cd0(void);
void sub_1413c3ce0(void);
void sub_1413c3d90(struct s_1413c3d90_0 *a1);

#ifdef __cplusplus
}
#endif
