#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14589d760_32 s_1456a9680_32
#define s_14589d630_0 s_140151590_0
#define s_14589d6c0_0 s_1401516f0_0
#define s_14589d760_33 s_14001b020_1

struct s_14589d710_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589d710_0) == 16, "");
struct s_14589d760_1 {
    uint8_t _pad_0x0[1440];
    uint64_t f0x5a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589d760_1) == 1448, "");
struct s_14589d800_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[136];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589d800_0) == 216, "");
#define s_14589d6c0_1 class_146543510
#define s_14589d750_0 class_146543510
#define s_14589d7a0_32 class_146628a10

struct class_146543510;
struct s_140151590_0;
struct s_1401516f0_0;
#define s_14589d6c0_1 class_146543510
struct class_146543510;
struct s_14589d710_0;
#define s_14589d750_0 class_146543510
struct class_146543510;
struct s_14589d760_1;
struct s_14589d800_0;

uint64_t sub_14589d630(struct s_14589d630_0 *a1, uint32_t a2, struct s_14589d800_0 *a3);
uint64_t sub_14589d6c0(struct s_14589d6c0_0 *a1, struct s_14589d6c0_1 *a2);
void sub_14589d710(struct s_14589d710_0 *a1, uint64_t a2);
void sub_14589d750(struct s_14589d750_0 *a1);
void sub_14589d760(int32_t a1, struct s_14589d760_1 *a2, uint64_t a3);
uint64_t sub_14589d7a0(struct s_14589d800_0 *a1);
void sub_14589d800(struct s_14589d800_0 *a1);

#ifdef __cplusplus
}
#endif
