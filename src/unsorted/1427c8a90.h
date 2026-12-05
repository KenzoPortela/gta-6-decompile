#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427c8a90_32 s_1400095e0_32
#define s_1427c8a90_33 s_140003730_35
#define s_1427c8b40_32 s_1400682f0_33
#define s_1427c8ba0_32 s_140005030_32
#define s_1427c8c00_33 s_140001550_33

struct s_1427c8c00_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[48];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c8c00_32) == 64, "");

int8_t sub_1427c8a90(uint32_t a1, void *a2);
int32_t sub_1427c8b10(uint32_t a1, void *a2, void *a3, void *a4);
void sub_1427c8b40(void *a1, uint32_t a2);
int32_t sub_1427c8ba0(uint32_t a1);
void sub_1427c8c00(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
