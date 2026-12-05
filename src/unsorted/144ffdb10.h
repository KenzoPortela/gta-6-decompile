#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ffdf80_2 s_1412df150_1
#define s_144ffdb10_32 s_140088f00_0
#define s_144ffdc30_0 s_140003a10_33
#define s_144ffdc30_1 s_141287810_0
#define s_144ffdfe0_0 s_144ffdc30_1
#define s_144ffde00_0 s_144ffdc30_32
#define s_144ffde00_1 s_14476f210_0
#define s_144ffdf60_0 s_144ffde00_1
#define s_144ffde00_32 s_140d8cef0_41
#define s_144ffde00_33 s_140d8cef0_41

struct s_144ffdc30_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffdc30_32) == 24, "");

struct s_144dd3390_0;
struct s_140003a10_33;
struct s_141287810_0;
struct s_144ffdc30_32;
struct s_14476f210_0;
struct s_14476f210_0;
struct s_1412df150_1;
struct s_141287810_0;

extern uint8_t g_14aa49ca0[];
extern uint32_t g_14aa4a3a0;
extern uint8_t g_14aa4a3a8[];
extern uint32_t g_14aa4aaa8;

void sub_144ffdb10(uint32_t a1, uint32_t a2);
void sub_144ffdc30(struct s_144ffdc30_0 *a1, struct s_144ffdc30_1 *a2, uint32_t a3);
void sub_144ffde00(struct s_144ffde00_0 *a1, struct s_144ffde00_1 *a2);
void sub_144ffdf60(struct s_144ffdf60_0 *a1, void *a2);
int8_t sub_144ffdf80(struct s_144dd3390_0 *a1, uint32_t a2, struct s_144ffdf80_2 *a3);
uint64_t sub_144ffdfb0(struct s_144dd3390_0 *a1, uint64_t a2);
void sub_144ffdfe0(struct s_144ffdfe0_0 *a1);

#ifdef __cplusplus
}
#endif
