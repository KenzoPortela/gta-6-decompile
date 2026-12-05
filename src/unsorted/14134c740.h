#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14134c740_0 s_1404f4ef0_43
#define s_14134ca50_0 s_1404f4ef0_43
#define s_14134cad0_0 s_1404f4ef0_43
#define s_14134ca50_32 s_1412eab00_33
#define s_14134c740_35 s_14007f130_32
#define s_14134c9d0_32 s_14000b5b0_33
#define s_14134c9d0_33 s_14000b5b0_33
#define s_14134cbc0_32 s_140001440_34

struct s_14134c740_32 {
    uint8_t _pad_0x0[716];
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134c740_32) == 720, "");
struct s_14134c740_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134c740_34) == 88, "");
struct s_14134cad0_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[2556];
    uint64_t f0xa28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134cad0_32) == 2608, "");
#define s_14134c740_33 class_1461f5dd0
#define s_14134cb70_0 class_1463b5c60

struct s_1404f4ef0_43;
struct s_1404f4ef0_43;
struct s_1404f4ef0_43;
#define s_14134cb70_0 class_1463b5c60
struct class_1463b5c60;

int32_t sub_14134c740(struct s_14134c740_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4, uint8_t a5);
int8_t sub_14134c9a0(uint8_t a1, uint32_t a2);
int8_t sub_14134c9d0(uint32_t a1, uint32_t a2);
int32_t sub_14134ca50(struct s_14134ca50_0 *a1, uint8_t a2);
int8_t sub_14134cad0(struct s_14134cad0_0 *a1);
int32_t sub_14134cb40(uint8_t a1, uint32_t a2);
int8_t sub_14134cb70(struct s_14134cb70_0 *a1);
void *sub_14134cbc0(uint32_t a1);

#ifdef __cplusplus
}
#endif
