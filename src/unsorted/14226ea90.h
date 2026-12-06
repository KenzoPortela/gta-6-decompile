#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14226ead0_32 s_14001a900_38
#define s_14226eb20_32 s_14001a900_38
#define s_140c9dc90_0 s_140101200_32

struct s_14226ea90_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14226ea90_32) == 32, "");
struct s_14226ea90_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14226ea90_33) == 52, "");
#define s_14226ea90_0 class_146197590
#define s_14226ead0_0 class_146197590
#define s_14226eb20_0 class_146197590

struct class_146197590;
struct s_140674770_0;
struct s_140101200_32;
#define s_14226ea90_0 class_146197590
struct class_146197590;
#define s_14226ead0_0 class_146197590
struct class_146197590;
#define s_14226eb20_0 class_146197590
struct class_146197590;

int8_t sub_14226ea90(struct s_14226ea90_0 *a1, void *a2);
int8_t sub_14226ead0(struct s_14226ead0_0 *a1, void *a2);
int32_t sub_14226eb20(struct s_14226eb20_0 *a1, uint64_t a2, struct s_140674770_0 *a3, float a4);
int32_t sub_14226ebd0(struct class_146197590 *a1, struct s_140c9dc90_0 *a2);

#ifdef __cplusplus
}
#endif
