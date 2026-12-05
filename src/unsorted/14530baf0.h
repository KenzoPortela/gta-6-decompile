#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14530baf0_0 s_14027a160_32
#define s_14530bd90_0 s_14027a160_32
#define s_14530cd00_0 s_14027a160_32
#define s_14530cda0_0 s_14027a160_32
#define s_14530bd90_3 s_14530bd90_2
#define s_14530cd00_2 s_14530bd90_2
#define s_14530cda0_32 s_140abe100_1

struct s_14530bd90_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint8_t _pad_0x48[4];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530bd90_2) == 80, "");

struct s_14027a160_32;
struct s_14027a160_32;
struct s_14530bd90_2;
struct s_14530bd90_2;
struct s_14027a160_32;
struct s_14530bd90_2;
struct s_14027a160_32;

extern uint32_t g_14999f068;

int8_t sub_14530baf0(struct s_14530baf0_0 *a1, void *a2, void *a3, uint64_t a4);
int8_t sub_14530bd90(struct s_14530bd90_0 *a1, void *a2, struct s_14530bd90_2 *a3, struct s_14530bd90_3 *a4, uint64_t a5);
uint128_t sub_14530cd00(struct s_14530cd00_0 *a1, void *a2, struct s_14530cd00_2 *a3, void *a4);
uint128_t sub_14530cda0(struct s_14530cda0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_14530cf70(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
uint128_t sub_14530cfd0(void *a1, void *a2, float a3, float a4, uint32_t a5);
int8_t sub_14530d250(void *a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
