#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d43e0_0 s_1402112f0_0
#define s_1418d4180_1 s_1403222f0_0
#define s_1418d41e0_0 s_14006aff0_33
#define s_1418d41e0_32 s_140001440_34
#define s_1418d4290_32 s_140004ce0_1
#define s_1418d4290_33 s_140001440_34
#define s_1418d4290_34 s_14012aa80_33
#define s_1418d43e0_32 s_140001550_32
#define s_1418d43e0_33 s_140001440_34
#define s_1418d43e0_34 s_140001440_34
#define s_1418d43e0_35 s_140003a10_33
#define s_1418d43e0_36 s_140003a10_33
#define s_14286ccb0_2 s_1403222f0_0

struct s_1418d4180_32 {
    uint8_t _pad_0x0[68];
    uint8_t f0x44_8;
    uint8_t f0x45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d4180_32) == 70, "");
struct s_1418d4290_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[9];
            uint8_t f0x9_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d4290_0) == 10, "");
struct s_1418d43e0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[16];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d43e0_1) == 68, "");

struct s_1403222f0_0;
struct s_14006aff0_33;
struct s_1418d4290_0;
struct s_1402112f0_0;
struct s_1418d43e0_1;
struct s_1403222f0_0;

void sub_1418d4180(void *a1, struct s_1418d4180_1 *a2);
void sub_1418d41e0(struct s_1418d41e0_0 *a1, uint32_t a2);
void sub_1418d4290(struct s_1418d4290_0 *a1, struct s_14286ccb0_2 *a2);
void sub_1418d43e0(struct s_1418d43e0_0 *a1, struct s_1418d43e0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
