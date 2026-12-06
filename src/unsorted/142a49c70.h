#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a49c70_36 s_14052f920_1
#define s_142a4a3d0_0 s_14052f920_1
#define s_142a49c70_32 s_1401d94c0_38
#define s_142a49c70_33 s_14007cb40_32
#define s_142a49c70_34 s_140096f50_49
#define s_142a49c70_35 s_140384900_35

struct s_142a49c70_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a49c70_1) == 32, "");
struct s_142a4a230_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4a230_0) == 120, "");

struct class_146319ae0;
struct class_14658ff50;
struct s_142a49c70_1;
struct s_142a4a230_0;
struct s_14052f920_1;

extern uint32_t g_146970238;

void sub_142a4a220(void *a1);
void *sub_142a4a230(struct s_142a4a230_0 *a1, uint32_t a2);
uint64_t sub_142a4a260(uint16_t a1);
void sub_142a4a280(struct s_142a4a3d0_0 *a1, uint16_t a2, uint64_t a3);
void sub_142a4a310(uint32_t a1, void *a2, struct class_14658ff50 *a3, uint16_t a4, uint32_t a5);
void sub_142a4a3d0(struct s_142a4a3d0_0 *a1, uint16_t a2, struct class_14658ff50 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
