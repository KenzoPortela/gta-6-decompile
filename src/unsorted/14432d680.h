#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14432d680_1 s_14002dec0_36
#define s_14432d680_35 s_1400535c0_34
#define s_14432d680_36 s_14001a900_33
#define s_14432d7c0_0 s_1400856c0_33
#define s_14432d7c0_32 s_140384c90_32
#define s_14432d800_3 s_140003fc0_0
#define s_14432d800_32 s_14000bb80_33
#define s_14432d800_34 s_140002320_36
#define s_14432d800_35 s_140007210_32

struct s_14432d680_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432d680_32) == 32, "");
struct s_14432d680_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432d680_33) == 40, "");
struct s_14432d680_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432d680_34) == 48, "");
struct s_14432d800_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432d800_33) == 16, "");

struct class_1465c4d60;
struct s_14002dec0_36;
struct s_1400856c0_33;
struct s_140003fc0_0;

void sub_14432d790(struct s_14432d7c0_0 *a1, uint64_t a2, uint32_t a3, struct s_14432d800_3 *a4);
void sub_14432d7c0(struct s_14432d7c0_0 *a1, uint64_t a2, struct s_14432d800_3 *a3);
void sub_14432d800(uint32_t a1, void *a2, uint64_t a3, struct s_14432d800_3 *a4);

#ifdef __cplusplus
}
#endif
