#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145283bf0_32 s_140001550_32
#define s_145283bf0_33 s_140001550_33
#define s_145283bf0_34 s_140005030_32

struct s_1452834d0_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[2];
            uint16_t f0x22_16;
            uint8_t f0x24_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452834d0_1) == 37, "");

struct class_1461ecb50;
struct s_1452834d0_1;

extern const v256_t g_1461811c0;
extern const v256_t g_146181240;
extern const v256_t g_146181260;
extern const v256_t g_146181280;
extern const v256_t g_1461812a0;
extern const uint8_t g_146680e70[];
extern const uint8_t g_146680e74[];
extern uint8_t g_149e4ff40[];
extern uint32_t g_149e4ff44;
extern uint32_t g_149e4ff48;
extern uint32_t g_149e4ff4c;
extern uint32_t g_149e4ff50;
extern uint32_t g_149e4ff54;
extern uint32_t g_149e4ff58;
extern uint32_t g_149e4ff5c;
extern uint32_t g_149e4ff60;
extern uint32_t g_149e4ff64;
extern uint32_t g_149e4ff68;
extern uint32_t g_149e4ff6c;
extern uint32_t g_149e4ff70;
extern uint32_t g_149e4ff74;
extern uint32_t g_149e4ff78;
extern uint32_t g_149e4ff7c;
extern uint32_t g_149e4ff80;

void sub_1452834d0(void *a1, struct s_1452834d0_1 *a2, struct class_1461ecb50 *a3);
void sub_1452836a0(void *a1, void *a2);
int32_t sub_1452836e0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);
void sub_145283bf0(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5);
void sub_145284d30(void *a1, void *a2, uint128_t a3, float a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
