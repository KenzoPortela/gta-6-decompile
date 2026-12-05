#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141525e50_3 s_140e53440_32
#define s_141525aa0_1 s_14029a420_1
#define s_141525e50_1 s_14029a420_1

struct s_141525e50_0 {
    uint8_t _pad_0x0[336];
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525e50_0) == 341, "");
#define s_141525aa0_0 class_14647a910

#define s_141525aa0_0 class_14647a910
struct class_14647a910;
struct s_14029a420_1;
struct s_141525e50_0;
struct s_14029a420_1;
struct s_140e53440_32;

int8_t sub_141525aa0(struct s_141525aa0_0 *a1, struct s_141525aa0_1 *a2);
int8_t sub_141525d40(struct s_141525e50_0 *a1, void *a2, void *a3, struct s_141525e50_3 *a4);
int8_t sub_141525e50(struct s_141525e50_0 *a1, struct s_141525e50_1 *a2, void *a3, struct s_141525e50_3 *a4);

#ifdef __cplusplus
}
#endif
