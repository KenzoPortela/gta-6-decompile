#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ce4ce0_32 s_140001830_35
#define s_143ce4d20_0 s_140095400_0
#define s_143ce4dd0_0 s_1406a8170_1
#define s_143ce4dd0_32 s_140032130_34
#define s_143ce4dd0_33 s_140001140_32
#define s_143ce4e70_33 s_140001830_35

struct s_143ce4ce0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce4ce0_1) == 16, "");
struct s_143ce4e70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce4e70_0) == 16, "");
struct s_143ce4e70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce4e70_32) == 72, "");

struct s_143ce4ce0_1;
struct s_140095400_0;
struct s_1406a8170_1;
struct s_143ce4e70_0;

int32_t sub_143ce4ce0(void *a1, struct s_143ce4ce0_1 *a2);
int8_t sub_143ce4d20(struct s_143ce4d20_0 *a1);
int32_t sub_143ce4dd0(struct s_143ce4dd0_0 *a1, uint64_t a2, uint64_t a3);
int8_t sub_143ce4e70(struct s_143ce4e70_0 *a1);

#ifdef __cplusplus
}
#endif
