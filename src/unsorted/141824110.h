#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141824540_32 s_1400df830_32
#define s_141824380_0 s_1401ef860_0
#define s_141824380_1 s_1404b14f0_0
#define s_1418241c0_33 s_14003aff0_32
#define s_141824380_33 s_14001a900_38
#define s_1404b14f0_0 s_1400056a0_0

struct s_141824110_32 {
    uint8_t _pad_0x0[1788];
    uint8_t f0x6fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824110_32) == 1789, "");
struct s_1418241c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418241c0_0) == 40, "");
struct s_1418241c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418241c0_32) == 16, "");
struct s_141824380_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824380_32) == 16, "");
#define s_141824110_0 class_14633bc60

struct class_14633bc60;
struct s_1418241c0_0;
struct s_1401ef860_0;
struct s_1400056a0_0;

void sub_141824110(struct class_14633bc60 *a1, uint64_t a2);
void sub_1418241c0(struct s_1418241c0_0 *a1, uint64_t a2);
void sub_141824380(struct s_141824380_0 *a1, struct s_141824380_1 *a2, uint64_t a3);
void sub_141824540(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
