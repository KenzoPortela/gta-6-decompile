#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b65960_0 s_141d1b1c0_0
#define s_145b65a00_0 s_140070800_0
#define s_145b65a00_32 s_14001b020_1
#define s_145b65a50_0 s_140070800_0
#define s_145b65a50_32 s_14001b020_1
#define s_145b65aa0_33 s_140070800_0
#define s_145b65aa0_34 s_14001b020_1
#define s_145b65aa0_35 s_140070800_0
#define s_145b65aa0_36 s_14001b020_1
#define s_141d1b1c0_0 s_140001440_32

struct s_145b65960_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b65960_32) == 1096, "");
struct s_145b65960_33 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b65960_33) == 288, "");
struct s_145b65960_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b65960_34) == 1096, "");
struct s_145b65960_35 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b65960_35) == 296, "");
struct s_145b65aa0_0 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b65aa0_0) == 1096, "");
struct s_145b65aa0_32 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b65aa0_32) == 280, "");

struct class_14651c9a0;
struct s_140001440_32;
struct s_140070800_0;
struct s_140070800_0;

void sub_145b65960(struct s_145b65960_0 *a1);
void sub_145b65a00(struct s_145b65a00_0 *a1, uint64_t a2);
void sub_145b65a50(struct s_145b65a50_0 *a1, uint64_t a2);
void sub_145b65aa0(struct class_14651c9a0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
