#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a9c640_1 s_1400016d0_33
#define s_141a9c890_1 s_1400016d0_33
#define s_141a9c640_0 s_140327920_0
#define s_141a9c640_32 s_1400ce820_33
#define s_141a9c640_33 s_1409afdb0_35
#define s_141a9c890_0 s_1404fbb70_58

struct s_141a9c890_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9c890_33) == 4592, "");
struct s_141a9c890_34 {
    uint8_t _pad_0x0[10208];
    uint32_t f0x27e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9c890_34) == 10212, "");
#define s_141a9c640_34 class_1463e5de0
#define s_141a9c890_32 class_1463e5de0

struct s_140327920_0;
struct s_1400016d0_33;
struct s_1404fbb70_58;
struct s_1400016d0_33;

int32_t sub_141a9c640(struct s_141a9c640_0 *a1, struct s_141a9c640_1 *a2, uint8_t a3, float a4, uint32_t a5);
int8_t sub_141a9c890(struct s_141a9c890_0 *a1, struct s_141a9c890_1 *a2);

#ifdef __cplusplus
}
#endif
