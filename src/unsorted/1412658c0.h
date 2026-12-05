#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412658c0_0 s_140fc1d30_32
#define s_141265910_0 s_140fc1d30_33
#define s_141265a20_0 s_140001550_33
#define s_141265af0_0 s_141265a80_0
#define s_141265b80_0 s_140070be0_0
#define s_141265bc0_2 s_140006c10_32
#define s_141265c40_1 s_140004ce0_1

struct s_1412659d0_0 {
    uint8_t _pad_0x0[43308];
    uint32_t f0xa92c_32;
    uint32_t f0xa930_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412659d0_0) == 43316, "");
struct s_141265a80_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[1272];
    uint64_t f0x508_64;
    uint8_t _pad_0x510[8];
    uint32_t f0x518_32;
    uint32_t f0x51c_32;
    uint64_t f0x520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141265a80_0) == 1320, "");
#define s_141265bc0_1 class_1463dc0e0
#define s_141265c40_0 class_1463dc0e0

struct s_140fc1d30_32;
struct s_140fc1d30_33;
struct s_1412659d0_0;
struct s_140001550_33;
struct s_141265a80_0;
struct s_141265a80_0;
struct s_140070be0_0;
#define s_141265bc0_1 class_1463dc0e0
struct class_1463dc0e0;
struct s_140006c10_32;
#define s_141265c40_0 class_1463dc0e0
struct class_1463dc0e0;
struct s_140004ce0_1;

void sub_1412658c0(struct s_1412658c0_0 *a1);
int8_t sub_141265910(struct s_141265910_0 *a1, struct s_141265bc0_2 *a2);
void sub_1412659d0(struct s_1412659d0_0 *a1, uint32_t a2);
int32_t sub_141265a20(struct s_141265a20_0 *a1);
int8_t sub_141265a80(struct s_141265a80_0 *a1, void *a2);
int32_t sub_141265af0(struct s_141265af0_0 *a1, void *a2);
void sub_141265b80(struct s_141265b80_0 *a1);
int32_t sub_141265bc0(uint32_t a1, struct s_141265bc0_1 *a2, struct s_141265bc0_2 *a3);
void sub_141265c40(struct s_141265c40_0 *a1, struct s_141265c40_1 *a2);

#ifdef __cplusplus
}
#endif
