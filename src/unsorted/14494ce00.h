#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14494ce00_35 s_1400525e0_35
#define s_14494ce00_33 s_1412d2090_1
#define s_14494ce00_34 s_140003730_35
#define s_14494ce00_36 s_140ec14f0_35
#define s_14494ce00_37 s_140040120_33
#define s_14494ce00_38 s_14005d3e0_42
#define s_14494ce00_39 s_140ec14f0_35
#define s_14494ce00_40 s_140040120_33
#define s_14494ce00_41 s_14005d3e0_42
#define s_14494d920_32 s_140143bb0_42
#define s_14494da40_32 s_14005d3e0_42

struct s_14494ce00_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14494ce00_1) == 36, "");
#define s_14494ce00_32 class_1466976d0
#define s_14494d9e0_0 class_1466976d0
#define s_14494d920_0 class_1466a1c80

struct class_1466a1c80;
struct s_14494ce00_1;
#define s_14494d9e0_0 class_1466976d0
struct class_1466976d0;

void sub_14494d9e0(struct s_14494d9e0_0 *a1, uint16_t a2);
void *sub_14494da10(int32_t a1, void *a2, uint16_t a3);
int32_t sub_14494da40(int32_t a1, void *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
