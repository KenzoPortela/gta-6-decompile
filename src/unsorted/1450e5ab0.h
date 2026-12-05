#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450e5ec0_0 s_14007b980_0
#define s_1450e6000_0 s_14007b980_0
#define s_1450e5ec0_3 s_14021a460_3
#define s_1450e6000_3 s_14021a460_3
#define s_1450e5ab0_0 s_1406ab8d0_32
#define s_1450e5c00_33 s_1408417c0_33
#define s_1450e5e30_1 s_1408417c0_33
#define s_1450e5ec0_1 s_1408417c0_33
#define s_1450e5ab0_1 s_140001550_33
#define s_1450e5ab0_32 s_140068c00_35
#define s_1450e5bd0_32 s_14003eee0_32
#define s_1450e5c00_2 s_140003a10_33
#define s_1450e5c00_32 s_140001550_32
#define s_1450e5c00_34 s_140003a10_33
#define s_1450e5ec0_32 s_140001550_32
#define s_1450e5ec0_33 s_140003a10_33
#define s_1450e6000_32 s_140001550_32
#define s_1450e6000_33 s_140003a10_33
#define s_14021a460_0 s_14007b980_0
#define s_14021a460_3 s_140005030_32

struct s_1450e6000_1 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e6000_1) == 40, "");

struct s_14007b980_0;
struct s_140005030_32;
struct s_1406ab8d0_32;
struct s_140001550_33;
struct s_140003a10_33;
struct s_1408417c0_33;
struct s_14007b980_0;
struct s_1408417c0_33;
struct s_140005030_32;
struct s_14007b980_0;
struct s_1450e6000_1;
struct s_140005030_32;

void sub_1450e5ab0(struct s_1450e5ab0_0 *a1, struct s_1450e5ab0_1 *a2);
void *sub_1450e5bd0(void *a1, uint32_t a2);
void sub_1450e5c00(struct s_14021a460_0 *a1, struct s_14021a460_3 *a2, struct s_1450e5c00_2 *a3, void *a4);
void sub_1450e5e30(struct s_1450e5ec0_0 *a1, struct s_1450e5e30_1 *a2, void *a3, struct s_1450e5ec0_3 *a4);
void sub_1450e5ec0(struct s_1450e5ec0_0 *a1, struct s_1450e5ec0_1 *a2, uint64_t a3, struct s_1450e5ec0_3 *a4);
void sub_1450e6000(struct s_1450e6000_0 *a1, struct s_1450e6000_1 *a2, uint64_t a3, struct s_1450e6000_3 *a4);

#ifdef __cplusplus
}
#endif
