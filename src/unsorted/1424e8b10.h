#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424e8b10_1 s_1400016d0_33
#define s_1424e8c20_0 s_1400016d0_33
#define s_1424e8c20_1 s_14084c680_1
#define s_1424e8b10_32 s_140001550_32
#define s_1424e8b10_35 s_140105560_44
#define s_1424e8b10_36 s_140003a10_33
#define s_1424e8b10_37 s_140003fc0_33
#define s_1424e8b10_38 s_14006ba10_33
#define s_1424e8b10_40 s_14000cce0_39
#define s_1424e8c20_34 s_140026960_0
#define s_1424e9600_0 s_1400056a0_0
#define s_1424e9600_1 s_140461c60_34

struct s_1424e8b10_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e8b10_33) == 32, "");
struct s_1424e8b10_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e8b10_34) == 16, "");
struct s_1424e8c20_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e8c20_32) == 32, "");
struct s_1424e8c20_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e8c20_33) == 16, "");
#define s_1424e8b10_39 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14084c680_1;
struct s_1400056a0_0;
struct s_140461c60_34;

void sub_1424e8b10(void *a1, struct s_1424e8b10_1 *a2, void *a3);
int32_t sub_1424e8c20(struct s_1424e8c20_0 *a1, struct s_1424e8c20_1 *a2);
void sub_1424e9600(struct s_1424e9600_0 *a1, struct s_1424e9600_1 *a2);

#ifdef __cplusplus
}
#endif
