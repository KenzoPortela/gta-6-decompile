#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142515c30_1 s_14115c8f0_0
#define s_142515c30_0 s_142515ba0_0
#define s_142516270_0 s_142515ba0_0
#define s_142516320_0 s_142515ba0_0
#define s_142515c30_32 s_14000bb80_34
#define s_142515c30_33 s_140001830_35
#define s_142515c30_34 s_140001440_32
#define s_142515c30_35 s_1400095a0_32
#define s_142515c30_36 s_1400fabc0_1
#define s_142515c30_37 s_1400dd220_37

struct s_142515ba0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[111];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[28];
            uint32_t f0xa0_32;
            uint8_t f0xa4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142515ba0_0) == 165, "");

struct s_142515ba0_0;
struct s_142515ba0_0;
struct s_14115c8f0_0;
struct s_142515ba0_0;
struct s_142515ba0_0;

void sub_142515ba0(struct s_142515ba0_0 *a1, uint64_t a2, uint32_t a3);
void sub_142515c30(struct s_142515c30_0 *a1, struct s_142515c30_1 *a2);
void sub_142516270(struct s_142516270_0 *a1, void *a2);
int8_t sub_142516320(struct s_142516320_0 *a1, void *a2);
int8_t sub_142516440(void *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
