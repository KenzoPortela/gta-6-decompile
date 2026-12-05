#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417b4e20_0 s_140003910_0
#define s_1417b46d0_37 s_140034e90_1
#define s_1417b46d0_33 s_140007210_32
#define s_1417b46d0_35 s_1400ca9a0_35
#define s_1417b46d0_36 s_1400682f0_33
#define s_1417b46d0_38 s_140003fc0_36
#define s_1417b4ea0_33 s_140ec14f0_35
#define s_1417b4ea0_35 s_140003fc0_36
#define s_140db61c0_0 s_140003910_0
#define s_1418db300_0 s_1408bbbd0_0
#define s_142d60050_1 s_140001550_33
#define s_144fa06b0_0 s_1401013c0_1

struct s_1417b4ea0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b4ea0_32) == 16, "");
struct s_1417b4ea0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b4ea0_34) == 28, "");
#define s_1417b46d0_32 class_1462e6510
#define s_1417b4dc0_1 class_1462e6510
#define s_1417b46d0_0 class_146656b30
#define s_1417b46d0_34 class_14669c498

struct class_146656b30;
struct s_14049eb70_0;
struct s_140003910_0;
#define s_1417b4dc0_1 class_1462e6510
struct class_1462e6510;
struct s_140003910_0;
struct s_1408bbbd0_0;
struct s_140001550_33;
struct s_1401013c0_1;

extern uint32_t g_148009880;
extern uint64_t g_148009888;

void sub_1417b46d0(struct class_146656b30 *a1);
void sub_1417b4dc0(struct s_1418db300_0 *a1, struct s_1417b4dc0_1 *a2, struct s_144fa06b0_0 *a3, uint32_t a4);
void sub_1417b4e20(struct s_1417b4e20_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);
void sub_1417b4ea0(uint32_t a1, struct s_14049eb70_0 *a2, struct s_142d60050_1 *a3, struct s_140db61c0_0 *a4);

#ifdef __cplusplus
}
#endif
