#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14226db20_0 s_14003aff0_32
#define s_14226e360_0 s_14226db20_0
#define s_14226db20_32 s_14001a900_38
#define s_14226db70_32 s_140069d60_32
#define s_14226dbd0_0 s_14003aff0_32
#define s_14226dbd0_32 s_14001a900_38
#define s_14226dbd0_34 s_14001a900_38
#define s_14226dbd0_35 s_14001a900_38
#define s_14226e360_32 s_14001a900_38

struct s_14226dbd0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14226dbd0_33) == 52, "");
#define s_14226db70_0 class_146197590

struct s_14003aff0_32;
#define s_14226db70_0 class_146197590
struct class_146197590;
struct s_14003aff0_32;
struct s_14003aff0_32;

int8_t sub_14226db20(struct s_14226db20_0 *a1, void *a2);
int8_t sub_14226db70(struct s_14226db70_0 *a1, void *a2);
int8_t sub_14226dbb0(struct s_14226db20_0 *a1, void *a2, void *a3);
int32_t sub_14226dbd0(struct s_14226dbd0_0 *a1, uint64_t a2, uint64_t a3, float a4);
uint64_t sub_14226e360(struct s_14226e360_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
