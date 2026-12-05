#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14305f090_32 s_14041e7b0_33
#define s_14305f090_33 s_140014650_34
#define s_14305f540_33 s_1400d0d50_35
#define s_14305f5f0_33 s_1400d0d50_35

struct s_14305f540_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14305f540_32) == 2352, "");
struct s_14305f5f0_32 {
    uint8_t _pad_0x0[1768];
    union { uint32_t f0x6e8_32; float f0x6e8_f32; };
    uint8_t _pad_0x6ec[572];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14305f5f0_32) == 2352, "");
#define s_14305f090_2 class_1462e6510
#define s_14305f540_1 class_1462e6510
#define s_14305f5f0_1 class_1462e6510

#define s_14305f090_2 class_1462e6510
struct class_1462e6510;
#define s_14305f540_1 class_1462e6510
struct class_1462e6510;
#define s_14305f5f0_1 class_1462e6510
struct class_1462e6510;

extern uint32_t g_1499f7544;
extern uint32_t g_1499f7548;

int32_t sub_14305f090(uint64_t a1, float a2, struct s_14305f090_2 *a3, uint32_t a4, uint32_t a5);
uint64_t sub_14305f540(void *a1, struct s_14305f540_1 *a2);
void sub_14305f5f0(void *a1, struct s_14305f5f0_1 *a2);

#ifdef __cplusplus
}
#endif
