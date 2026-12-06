#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14505aa40_0 s_1400016d0_33
#define s_14505ab70_0 s_14505a3a0_0
#define s_14505a3a0_33 s_14453db20_33
#define s_14505a3a0_34 s_140d6fab0_16
#define s_14505a3a0_35 s_140001440_32
#define s_14505a3a0_36 s_140003c30_33
#define s_14505a3a0_37 s_1401004e0_37
#define s_14505a9c0_32 s_140001440_32
#define s_14505a9f0_32 s_140001440_32
#define s_14505aa40_32 s_140001140_32
#define s_14505ab70_33 s_1400778c0_32

struct s_14505a3a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[376];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[292];
    uint8_t f0x2b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14505a3a0_0) == 689, "");
struct s_14505a3a0_32 {
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[39];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14505a3a0_32) == 140, "");
struct s_14505ab70_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14505ab70_32) == 236, "");
struct s_14505ab70_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14505ab70_34) == 1096, "");
struct s_14505ab70_35 {
    uint8_t _pad_0x0[2392];
    uint64_t f0x958_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14505ab70_35) == 2400, "");

struct s_14505a3a0_0;
struct s_1400016d0_33;
struct s_14505a3a0_0;

void sub_14505a3a0(struct s_14505a3a0_0 *a1);
int32_t sub_14505a930(void *a1, uint32_t a2, uint8_t a3);
int8_t sub_14505a940(void *a1, uint32_t a2);
int32_t sub_14505a950(void *a1, uint32_t a2);
int32_t sub_14505a960(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_14505a970(void *a1, uint32_t a2, uint8_t a3);
int8_t sub_14505a9c0(uint32_t a1);
int8_t sub_14505a9f0(uint32_t a1);
int32_t sub_14505aa40(struct s_14505aa40_0 *a1, uint8_t a2);
void sub_14505ab70(struct s_14505ab70_0 *a1);

#ifdef __cplusplus
}
#endif
