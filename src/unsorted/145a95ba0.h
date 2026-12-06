#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a96010_34 s_1408491a0_0
#define s_145a96010_32 s_1409b0d70_34
#define s_145a95da0_32 s_141bf2130_0
#define s_145a96230_0 s_142f23b20_0
#define s_145a95d10_16 s_140e572a0_1
#define s_145a95da0_0 s_1459975a0_0
#define s_145a95e40_32 s_140001440_32
#define s_145a95e40_35 s_14000a5e0_32
#define s_145a95e40_36 s_140069d60_32
#define s_145a95e40_37 s_140007210_32
#define s_145a96010_33 s_140176990_1
#define s_145a96010_35 s_1405c60e0_32
#define s_145a96010_36 s_140082520_32
#define s_145a96200_0 s_141bf6a60_34

struct s_145a95e40_33 {
    uint8_t _pad_0x0[23856];
    uint32_t f0x5d30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a95e40_33) == 23860, "");
struct s_145a95e40_34 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a95e40_34) == 2208, "");
#define s_145a95d30_0 class_146399310
#define s_145a96010_0 class_146399310

struct class_146398d60;
struct class_146399310;
struct s_140e572a0_1;
struct s_1459975a0_0;
struct s_141bf6a60_34;
struct s_142f23b20_0;

void sub_145a95d30(struct class_146399310 *a1);
void sub_145a95da0(struct s_145a95da0_0 *a1);
void sub_145a95e40(uint32_t a1);
void sub_145a96010(struct class_146399310 *a1);
void sub_145a96200(struct s_145a96200_0 *a1, void *a2);
void sub_145a96230(struct s_145a96230_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
