#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141267170_3 s_140008a30_3
#define s_141267200_32 s_1409f0c30_34

struct s_141267200_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141267200_0) == 120, "");

struct s_140008a30_3;
struct s_141267200_0;
#define s_1413060a0_1 class_1463e5de0
struct class_1463e5de0;

float sub_141267170(struct s_1413060a0_1 *a1, struct s_141267200_0 *a2, int32_t a3, struct s_141267170_3 *a4, uint8_t a5);
void sub_141267200(struct s_141267200_0 *a1, struct s_1413060a0_1 *a2, int32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
