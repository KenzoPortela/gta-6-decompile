#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14572cdc0_0 s_1406f0c70_33
#define s_14572cdc0_32 s_1401bd830_32
#define s_14572cdc0_33 s_140001550_33
#define s_14572cdc0_34 s_14012c390_32
#define s_14572ce90_32 s_140001550_33

struct s_14572cd50_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[95];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14572cd50_0) == 152, "");
struct s_14572cd50_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14572cd50_32) == 8, "");
#define s_14572cd90_0 class_146521200

struct class_146521200;
struct s_14572cd50_0;
struct s_1406f0c70_33;

void sub_14572cd50(struct s_14572cd50_0 *a1);
float sub_14572cdc0(struct s_14572cdc0_0 *a1);
uint64_t sub_14572ce90(int32_t a1);

#ifdef __cplusplus
}
#endif
