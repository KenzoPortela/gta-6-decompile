#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415ad290_32 s_140008d40_0
#define s_1415ad1e0_32 s_14035ca10_32
#define s_1415ad1e0_0 s_1406f0c70_33
#define s_1415ad300_0 s_1406f0c70_33
#define s_1415ad290_0 s_1406f5e70_0
#define s_1415ad860_0 s_1406f5e70_0
#define s_1415ad400_32 s_140001550_32
#define s_1415ad400_33 s_140054df0_33

struct s_1415ad300_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[68];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ad300_32) == 160, "");
struct s_1415ad400_34 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ad400_34) == 32, "");
struct s_1415ad860_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ad860_32) == 89, "");

struct s_1406f0c70_33;
struct s_1406f5e70_0;
struct s_1406f0c70_33;
struct s_1406f5e70_0;

extern uint64_t g_14ab50998;
extern uint64_t g_14ab509a0;
extern uint64_t g_14ab509a8;

void sub_1415ad1e0(struct s_1415ad1e0_0 *a1, uint32_t a2);
void sub_1415ad280(void *a1);
int32_t sub_1415ad290(struct s_1415ad290_0 *a1);
void sub_1415ad300(struct s_1415ad300_0 *a1, uint32_t a2);
void sub_1415ad380(void *a1);
void sub_1415ad400(void *a1);
void sub_1415ad860(struct s_1415ad860_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
