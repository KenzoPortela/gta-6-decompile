#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416d8170_32 s_1402bc1e0_32
#define s_1416d8170_37 s_1402bd670_32
#define s_1416d8410_33 s_1402bd670_32
#define s_1416d8410_35 s_1402bd670_32
#define s_1416d85a0_34 s_1402bd670_32
#define s_1416d85a0_36 s_1402bd670_32
#define s_1416d8170_33 s_1402bf7b0_1
#define s_1416d80a0_0 s_140bdbaf0_0
#define s_1416d80a0_33 s_140bdbaf0_34
#define s_1416d80a0_32 s_140bdbaf0_35
#define s_1416d8170_0 s_140bdbff0_33
#define s_1416d8170_34 s_140cf89d0_40
#define s_1416d8170_36 s_140d416d0_34
#define s_1416d8100_32 s_1400032a0_0
#define s_1416d8170_35 s_140d416d0_33
#define s_1416d83f0_0 s_140bd5070_35
#define s_1416d8410_32 s_140007b80_0
#define s_1416d8410_34 s_140567160_44
#define s_1416d85a0_16 s_140007b80_0
#define s_1416d85a0_32 s_140057c80_38
#define s_1416d85a0_33 s_140003730_35
#define s_1416d85a0_35 s_140567160_44

struct s_1416d8100_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d8100_0) == 24, "");
struct s_1416d8100_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d8100_16) == 56, "");
struct s_1416d8100_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d8100_33) == 56, "");

struct s_140bdbaf0_0;
struct s_1416d8100_0;
struct s_1416d8100_16;
struct s_140bdbff0_33;
struct s_140bd5070_35;
struct s_140007b80_0;

void sub_1416d80a0(struct s_1416d80a0_0 *a1, void *a2);
uint64_t sub_1416d80f0(void *a1, void *a2);
struct s_1416d8100_16 *sub_1416d8100(struct s_1416d8100_0 *a1, void *a2);
uint64_t sub_1416d8170(struct s_1416d8170_0 *a1, void *a2);
struct s_1416d83f0_0 *sub_1416d83f0(struct s_1416d83f0_0 *a1, uint64_t a2, void *a3);
void sub_1416d8410(void *a1, void *a2, void *a3, uint64_t a4);
struct s_1416d85a0_16 *sub_1416d85a0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
