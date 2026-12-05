#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14168d610_3 s_140001440_34
#define s_14168d610_32 s_140001440_34
#define s_14168d610_33 s_140001440_34
#define s_14168d610_34 s_140001440_34
#define s_14168d610_35 s_140001440_34
#define s_14168d610_36 s_140001440_34

struct s_14168d610_0 {
    uint8_t _pad_0x0[28164];
    uint32_t f0x6e04_32;
    uint64_t f0x6e08_64;
    uint8_t _pad_0x6e10[388];
    uint32_t f0x6f94_32;
    uint64_t f0x6f98_64;
    uint8_t _pad_0x6fa0[772];
    uint32_t f0x72a4_32;
    uint64_t f0x72a8_64;
    uint8_t _pad_0x72b0[388];
    uint32_t f0x7434_32;
    uint64_t f0x7438_64;
    uint8_t _pad_0x7440[772];
    uint32_t f0x7744_32;
    uint64_t f0x7748_64;
    uint8_t _pad_0x7750[388];
    uint32_t f0x78d4_32;
    uint64_t f0x78d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d610_0) == 30944, "");

#define s_140c86e60_0 class_14648d780
struct class_14648d780;
#define s_1414228e0_0 class_1464de9c0
struct class_1464de9c0;
struct s_14168d610_0;
struct s_1436d1720_0;

void sub_14168d610(struct s_14168d610_0 *a1);
void sub_14168da50(struct s_1414228e0_0 *a1, uint32_t a2, uint8_t a3);
void sub_14168daa0(struct s_1414228e0_0 *a1, void *a2, uint32_t a3, uint8_t a4);
void sub_14168daf0(struct s_1436d1720_0 *a1, uint32_t a2, uint8_t a3);
void sub_14168db10(struct s_140c86e60_0 *a1, uint32_t a2, uint8_t a3);
void sub_14168db50(struct s_140c86e60_0 *a1, void *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
