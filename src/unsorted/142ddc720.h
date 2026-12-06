#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ddc810_32 s_1400019e0_34
#define s_142ddc810_33 s_1405b87a0_35
#define s_142ddc8d0_32 s_141a1b450_0
#define s_142ddcad0_0 s_140005a50_0
#define s_142ddcad0_32 s_14061d090_53
#define s_142ddcad0_33 s_140001440_34
#define s_142ddcbd0_0 s_14001b020_1
#define s_142ddcbd0_1 s_14001b020_1
#define s_142ddcbf0_32 s_140001440_34
#define s_142ddcbf0_33 s_140001440_34
#define s_142ddcbf0_34 s_140001440_34
#define s_142ddcbf0_35 s_140001440_34
#define s_142ddcbf0_36 s_140001440_34
#define s_142ddcbf0_37 s_140001440_34

struct s_142ddc810_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ddc810_0) == 24, "");
#define s_142ddc720_0 class_14637e0e0
#define s_142ddc760_0 class_14637e0e0
#define s_142ddcbf0_0 class_14637e0e0

struct class_14637bdf0;
struct class_14637de80;
struct class_14637e0e0;
struct s_142ddc810_0;
struct s_140005a50_0;
struct s_14001b020_1;
struct s_14001b020_1;

uint64_t sub_142ddc720(struct class_14637e0e0 *a1);
uint64_t sub_142ddc760(struct class_14637e0e0 *a1);
int8_t sub_142ddc7b0(struct class_14637de80 *a1);
uint64_t sub_142ddc800(void *a1);
uint64_t sub_142ddc810(struct s_142ddc810_0 *a1, uint32_t a2, uint64_t a3);
void sub_142ddcad0(struct s_142ddcad0_0 *a1);
void sub_142ddcbd0(struct s_142ddcbd0_0 *a1, struct s_142ddcbd0_1 *a2);
__regs_t sub_142ddcbf0(struct class_14637e0e0 *a1);

#ifdef __cplusplus
}
#endif
