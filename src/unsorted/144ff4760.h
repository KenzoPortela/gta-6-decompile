#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ff4880_32 s_140001550_32
#define s_144ff4880_33 s_144ff4880_16
#define s_144ff48a0_32 s_140001550_32
#define s_144ff48a0_33 s_144ff48a0_16
#define s_144ff48c0_16 s_140312bb0_32
#define s_144ff48c0_32 s_140001550_32
#define s_144ff48c0_33 s_140003a10_33
#define s_144ff48c0_34 s_140312bb0_32
#define s_144ff4900_16 s_140539f40_33
#define s_144ff4900_32 s_140001550_32
#define s_144ff4900_33 s_140539f40_33
#define s_144ff4930_16 s_140312bb0_32
#define s_144ff4930_32 s_140001550_32
#define s_144ff4930_33 s_140003a10_33
#define s_144ff4930_35 s_140003a10_33
#define s_144ff49b0_32 s_140001550_32
#define s_144ff49b0_34 s_140003a10_33
#define s_144ff49b0_35 s_140003a10_33
#define s_144ff49b0_36 s_140003a10_33
#define s_144ff49b0_37 s_140003a10_33
#define s_140139bb0_0 s_14000bb80_33

struct s_144ff4760_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint16_t f0x48_16;
            uint8_t _pad_0x4a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint32_t f0x48_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff4760_32) == 76, "");
struct s_144ff4880_16 {
    uint8_t _pad_0x0[2400];
    uint64_t f0x960_64;
    uint8_t f0x968_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff4880_16) == 2409, "");
struct s_144ff48a0_16 {
    uint8_t _pad_0x0[2392];
    uint32_t f0x958_32;
    uint16_t f0x95c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff48a0_16) == 2398, "");
struct s_144ff4930_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[2199];
    uint8_t f0x8a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff4930_34) == 2209, "");
struct s_144ff49b0_33 {
    uint8_t _pad_0x0[2400];
    uint32_t f0x960_32;
    uint32_t f0x964_32;
    uint8_t f0x968_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff49b0_33) == 2409, "");

struct s_14000bb80_33;

void sub_144ff4760(struct s_140139bb0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8);
void sub_144ff4880(void);
void sub_144ff48a0(void);
void sub_144ff48c0(void);
void sub_144ff4900(void);
void sub_144ff4930(void);
void sub_144ff49b0(void);

#ifdef __cplusplus
}
#endif
