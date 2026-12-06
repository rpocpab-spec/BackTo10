@protocol CMPhotoInPlaceHEIFEditorDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[CMPhotoInPlaceHEIFEditorDelegate extrinsics:forIndex:modifiedExtrinsics:];
-[CMPhotoInPlaceHEIFEditorDelegate metadataPayload:forImageIndex:payloadIndex:withType:customMetadataIdentifier:modifiedData:];
-[CMPhotoInPlaceHEIFEditorDelegate shouldModifyMetadataForImageIndex:payloadIndex:withType:customMetadataIdentifier:];

@end

@protocol NSObject

@required

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* required instance methods */
-[NSObject superclass];
-[NSObject conformsToProtocol:];
-[NSObject description];
-[NSObject zone];
-[NSObject autorelease];
-[NSObject isProxy];
-[NSObject release];
-[NSObject hash];
-[NSObject respondsToSelector:];
-[NSObject retainCount];
-[NSObject isKindOfClass:];
-[NSObject isEqual:];
-[NSObject isMemberOfClass:];
-[NSObject retain];
-[NSObject class];
-[NSObject performSelector:];
-[NSObject performSelector:withObject:];
-[NSObject performSelector:withObject:withObject:];
-[NSObject self];

@optional

/* optional instance methods */
-[NSObject debugDescription];

@end

@interface OCNonModularSPI_CMPhoto_InPlaceEditor : NSObject <CMPhotoInPlaceHEIFEditorDelegate> {
    /* instance variables */
    @"NSData" _modifiedXMP;
    @"NSDictionary" _modifiedCustom;
    @"NSArray" _modifiedExtrinsicsPosition;
    @"NSArray" _modifiedExtrinsicsRotation;
}

@property (T@"NSData",&,V_modifiedXMP) modifiedXMP;
@property (T@"NSDictionary",&,V_modifiedCustom) modifiedCustom;
@property (T@"NSArray",&,V_modifiedExtrinsicsPosition) modifiedExtrinsicsPosition;
@property (T@"NSArray",&,V_modifiedExtrinsicsRotation) modifiedExtrinsicsRotation;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[OCNonModularSPI_CMPhoto_InPlaceEditor extrinsics:forIndex:modifiedExtrinsics:];
-[OCNonModularSPI_CMPhoto_InPlaceEditor metadataPayload:forImageIndex:payloadIndex:withType:customMetadataIdentifier:modifiedData:];
-[OCNonModularSPI_CMPhoto_InPlaceEditor shouldModifyMetadataForImageIndex:payloadIndex:withType:customMetadataIdentifier:];
-[OCNonModularSPI_CMPhoto_InPlaceEditor setModifiedXMP:];
-[OCNonModularSPI_CMPhoto_InPlaceEditor modifiedCustom];
-[OCNonModularSPI_CMPhoto_InPlaceEditor modifiedExtrinsicsPosition];
-[OCNonModularSPI_CMPhoto_InPlaceEditor modifiedExtrinsicsRotation];
-[OCNonModularSPI_CMPhoto_InPlaceEditor modifiedXMP];
-[OCNonModularSPI_CMPhoto_InPlaceEditor setModifiedCustom:];
-[OCNonModularSPI_CMPhoto_InPlaceEditor setModifiedExtrinsicsPosition:];
-[OCNonModularSPI_CMPhoto_InPlaceEditor setModifiedExtrinsicsRotation:];
-[OCNonModularSPI_CMPhoto_InPlaceEditor updateModifiedCustom:];
-[OCNonModularSPI_CMPhoto_InPlaceEditor updateModifiedExtrinsicsPosition:rotation:];
-[OCNonModularSPI_CMPhoto_InPlaceEditor updateModifiedXMP:];

@end

