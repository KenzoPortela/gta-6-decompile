#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14194ab40_0 s_140a0ad50_0
#define s_14194aca0_32 s_140001440_32

struct s_14194a1d0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194a1d0_32) == 48, "");
struct s_14194a1d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194a1d0_33) == 16, "");
#define s_14194ab90_0 class_1463b5c60
#define s_14194aca0_33 class_1465a3d30

struct class_1463b44d8;
struct class_1463b4f30;
struct s_140a0ad50_0;
#define s_14194ab90_0 class_1463b5c60
struct class_1463b5c60;

uint64_t sub_14194ab30(struct s_14194ab40_0 *a1);
uint64_t sub_14194ab40(struct s_14194ab40_0 *a1);
void sub_14194ab90(struct s_14194ab90_0 *a1, uint64_t a2);
void class_1463b44d8__dtor(struct class_1463b44d8 *self);
void sub_14194ac90(uint64_t a1);

#ifdef __cplusplus
}
#endif
