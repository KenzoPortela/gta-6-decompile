#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cd84b0_1 s_144cd8470_1
#define s_144cd84c0_0 s_14002d460_32
#define s_144cd84c0_32 s_14001a900_33
#define s_144cd8520_1 s_144cd84e0_1
#define s_144cd8530_0 s_14002d460_32
#define s_144cd8530_32 s_140064f50_34
#define s_144cd8590_1 s_144cd8550_1
#define s_144cd85a0_0 s_14002d460_32
#define s_144cd85a0_32 s_1400525e0_33
#define s_144cd85c0_1 s_14214a920_1
#define s_144cd8600_1 s_14214a920_1
#define s_144cd8610_0 s_14002d460_32
#define s_144cd8610_32 s_140007de0_32
#define s_144cd8630_1 s_14002cd70_41
#define s_144cd8680_1 s_14002cd70_41
#define s_144cd86b0_0 s_14002d460_32
#define s_144cd86b0_1 s_14002cd70_41
#define s_144cd86f0_0 s_1400525e0_33
#define s_144cd8700_0 s_14001a900_33
#define s_144dc9cb0_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0
#define s_144f1f360_0 s_14016cf40_0
#define s_1450b3ee0_0 s_140015390_0

struct s_144cd8470_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd8470_1) == 72, "");
struct s_144cd84c0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd84c0_1) == 72, "");
struct s_144cd84e0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd84e0_1) == 72, "");
struct s_144cd8530_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd8530_1) == 72, "");
struct s_144cd8550_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd8550_1) == 72, "");
struct s_144cd85a0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd85a0_1) == 72, "");
struct s_144cd8610_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd8610_1) == 72, "");

struct s_144cd8470_1;
struct s_144cd8470_1;
struct s_14002d460_32;
struct s_144cd84c0_1;
struct s_144cd84e0_1;
struct s_144cd84e0_1;
struct s_14002d460_32;
struct s_144cd8530_1;
struct s_144cd8550_1;
struct s_144cd8550_1;
struct s_14002d460_32;
struct s_144cd85a0_1;
struct s_14214a920_1;
struct s_14214a920_1;
struct s_14002d460_32;
struct s_144cd8610_1;
struct s_14002cd70_41;
struct s_14002cd70_41;
struct s_14002d460_32;
struct s_14002cd70_41;
struct s_1400525e0_33;
struct s_14001a900_33;
struct s_140015390_0;
struct s_140015390_0;
struct s_140015390_0;

__regs_t sub_144cd8470(struct s_1450b3ee0_0 *a1, struct s_144cd8470_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_144cd84b0(void *a1, struct s_144cd84b0_1 *a2);
void sub_144cd84c0(struct s_144cd84c0_0 *a1, struct s_144cd84c0_1 *a2, uint32_t a3);
__regs_t sub_144cd84e0(struct s_1450b3ee0_0 *a1, struct s_144cd84e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_144cd8520(void *a1, struct s_144cd8520_1 *a2);
void sub_144cd8530(struct s_144cd8530_0 *a1, struct s_144cd8530_1 *a2, uint32_t a3);
__regs_t sub_144cd8550(struct s_1450b3ee0_0 *a1, struct s_144cd8550_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_144cd8590(void *a1, struct s_144cd8590_1 *a2);
void sub_144cd85a0(struct s_144cd85a0_0 *a1, struct s_144cd85a0_1 *a2, uint32_t a3);
__regs_t sub_144cd85c0(struct s_144dc9cb0_0 *a1, struct s_144cd85c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_144cd8600(void *a1, struct s_144cd8600_1 *a2);
void sub_144cd8610(struct s_144cd8610_0 *a1, struct s_144cd8610_1 *a2, uint32_t a3);
void sub_144cd8630(struct s_144f1f360_0 *a1, struct s_144cd8630_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void *sub_144cd8680(void *a1, struct s_144cd8680_1 *a2);
void sub_144cd86b0(struct s_144cd86b0_0 *a1, struct s_144cd86b0_1 *a2, uint32_t a3);
void sub_144cd86f0(struct s_144cd86f0_0 *a1, uint32_t a2);
void sub_144cd8700(struct s_144cd8700_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
