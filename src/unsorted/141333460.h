#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413335f0_32 s_1400016d0_33
#define s_141333590_32 s_140004ce0_1
#define s_141333590_34 s_140014c60_34
#define s_1413335f0_34 s_140001440_34
#define s_1413335f0_36 s_1402ed250_34
#define s_1413335f0_38 s_140014c60_34
#define s_141333770_33 s_140004ce0_1
#define s_141333770_34 s_140f2a460_35

struct s_141333590_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141333590_33) == 80, "");
struct s_1413335f0_33 {
    uint8_t _pad_0x0[3659];
    uint8_t f0xe4b_8;
    uint8_t _pad_0xe4c[644];
    uint32_t f0x10d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413335f0_33) == 4308, "");
struct s_1413335f0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413335f0_35) == 88, "");
struct s_1413335f0_37 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[136];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413335f0_37) == 224, "");
#define s_141333590_0 class_1463ca1c0
#define s_1413335f0_0 class_1463ca1c0
#define s_141333770_0 class_1463ca1c0
#define s_141333770_32 class_146628a10

struct class_146517ad0;

void sub_141333550(struct class_146517ad0 *a1);
void sub_141333590(struct class_146517ad0 *a1);
void sub_1413335f0(struct class_146517ad0 *a1);
void sub_141333770(struct class_146517ad0 *a1);

#ifdef __cplusplus
}
#endif
