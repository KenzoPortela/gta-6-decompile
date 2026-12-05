#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459158f0_0 s_141667fe0_0
#define s_1459158f0_32 s_140082520_32
#define s_145915ae0_0 s_140082520_32
#define s_145915ae0_32 s_140001440_34
#define s_145915b60_32 s_1445857c0_32
#define s_145915fa0_1 s_145915b60_33
#define s_145916080_1 s_145915b60_33
#define s_145915fa0_3 s_145915b60_34
#define s_145916080_3 s_145915b60_34
#define s_145915b60_35 s_1442cea40_34
#define s_145915fa0_32 s_145915b60_35
#define s_145916080_32 s_145915b60_35
#define s_145915b60_36 s_140001440_32
#define s_145916080_2 s_14003bf10_33
#define s_141c2a220_0 s_140060340_1
#define s_141c2a220_1 s_140fed470_0

struct s_145915b60_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[57];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145915b60_33) == 82, "");
struct s_145915b60_34 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145915b60_34) == 16, "");
#define s_145915b60_37 class_146528800

struct class_1463c9130;
struct s_140060340_1;
struct s_140fed470_0;
struct s_140082520_32;
struct s_145915b60_33;
struct s_145915b60_34;
struct s_145915b60_33;
struct s_14003bf10_33;
struct s_145915b60_34;

int32_t sub_1459158f0(struct class_1463c9130 *a1, struct s_141c2a220_0 *a2);
uint64_t sub_1459159e0(uint32_t a1, uint8_t a2);
int8_t sub_1459159f0(void *a1, uint16_t a2);
int8_t sub_145915a10(struct s_141c2a220_0 *a1, void *a2, struct s_141c2a220_1 *a3, struct s_145916080_2 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint64_t a10);
void *sub_145915ae0(struct s_145915ae0_0 *a1, void *a2);
void sub_145915b60(void *a1, void *a2, void *a3, struct s_145916080_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void *sub_145915f70(uint32_t a1, uint32_t a2);
int8_t sub_145915fa0(void *a1, struct s_145915fa0_1 *a2, struct s_145916080_2 *a3, struct s_145915fa0_3 *a4, uint64_t a5);
void sub_145916080(void *a1, struct s_145916080_1 *a2, struct s_145916080_2 *a3, struct s_145916080_3 *a4);

#ifdef __cplusplus
}
#endif
