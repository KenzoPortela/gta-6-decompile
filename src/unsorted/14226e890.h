#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14226e890_1 s_140005a50_0
#define s_14226e890_33 s_140006000_32
#define s_14226e8e0_32 s_14001a900_38
#define s_140c9dc90_0 s_140101200_32

struct s_14226e890_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14226e890_32) == 32, "");
#define s_14226e890_0 class_146197590
#define s_14226e8e0_0 class_146197590

struct class_146197590;
struct s_140674770_0;
struct s_140101200_32;
#define s_14226e890_0 class_146197590
struct class_146197590;
struct s_140005a50_0;
#define s_14226e8e0_0 class_146197590
struct class_146197590;

int8_t sub_14226e890(struct s_14226e890_0 *a1, struct s_14226e890_1 *a2);
int32_t sub_14226e8e0(struct s_14226e8e0_0 *a1, uint64_t a2, struct s_140674770_0 *a3, float a4);
int32_t sub_14226e990(struct class_146197590 *a1, struct s_140c9dc90_0 *a2);

#ifdef __cplusplus
}
#endif
