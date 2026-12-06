#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443a4b20_0 s_1407f0420_1
#define s_1443a4ba0_33 s_14274d7f0_32
#define s_1443a4c70_32 s_14000b810_32
#define s_1443a4ca0_16 s_140014c60_34
#define s_1443a4cb0_33 s_14016a970_34
#define s_1443a4cd0_33 s_14016a970_34
#define s_1443a4cf0_32 s_140003340_34
#define s_1443a4d10_32 s_140219020_34
#define s_1407f0420_1 s_14005d3e0_0

struct s_1443a4ba0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a4ba0_32) == 72, "");
struct s_1443a4cb0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a4cb0_32) == 72, "");
struct s_1443a4cd0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a4cd0_32) == 72, "");

struct class_1465f4440;
struct s_14005d3e0_0;
struct s_140014c60_34;

void sub_1443a4b10(struct s_1443a4b20_0 *a1, uint32_t a2);
void sub_1443a4b20(struct s_1443a4b20_0 *a1, uint32_t a2);
int32_t class_1465f4440__vf11(struct class_1465f4440 *self);

#ifdef __cplusplus
}
#endif
