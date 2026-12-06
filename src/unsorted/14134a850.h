#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14134a850_0 s_1400ebd90_0
#define s_14134aa30_1 s_140f03010_1
#define s_14134a850_32 s_1400535c0_34
#define s_14134a850_34 s_14003eee0_32
#define s_14134a9c0_0 s_1401ce240_32
#define s_140f03010_1 s_140118050_0

struct s_14134a850_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134a850_33) == 152, "");
struct s_14134aa30_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134aa30_0) == 64, "");

struct s_140118050_0;
struct s_1400ebd90_0;
struct s_1401ce240_32;
struct s_14134aa30_0;
struct s_140118050_0;

void sub_14134a850(struct s_14134a850_0 *a1, struct s_140f03010_1 *a2);
uint64_t sub_14134a9c0(struct s_14134a9c0_0 *a1, void *a2);
void sub_14134aa30(struct s_14134aa30_0 *a1, struct s_14134aa30_1 *a2);

#ifdef __cplusplus
}
#endif
