#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a85eb0_0 s_1400016d0_33
#define s_141a85b70_2 s_140fccfe0_1
#define s_141a85d70_1 s_141312a20_38
#define s_141a85b70_1 s_1413dadd0_0
#define s_141a85eb0_1 s_1413dadd0_0
#define s_141a85b70_32 s_140001440_34
#define s_141a85b70_33 s_1400019e0_34
#define s_141a85b70_34 s_140127da0_36
#define s_141a85d70_32 s_140001440_34
#define s_141a85d70_33 s_140001440_32
#define s_141a85d70_34 s_1400ca9a0_35
#define s_141a85eb0_32 s_140001440_34
#define s_141a85eb0_34 s_14001cf20_0
#define s_141a85eb0_35 s_14003e200_32
#define s_141a85eb0_36 s_1400b7600_35
#define s_141a85eb0_37 s_140080e00_33

struct s_141a85d70_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a85d70_0) == 20, "");
struct s_141a85eb0_33 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[656];
    uint64_t f0x478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a85eb0_33) == 1152, "");

struct s_1413dadd0_0;
struct s_140fccfe0_1;
struct s_141a85d70_0;
struct s_141312a20_38;
struct s_1400016d0_33;
struct s_1413dadd0_0;

void sub_141a85b70(struct s_141a85eb0_0 *a1, struct s_141a85b70_1 *a2, struct s_141a85b70_2 *a3, uint32_t a4);
__regs_t sub_141a85d70(struct s_141a85d70_0 *a1, struct s_141a85d70_1 *a2);
void sub_141a85eb0(struct s_141a85eb0_0 *a1, struct s_141a85eb0_1 *a2);

#ifdef __cplusplus
}
#endif
